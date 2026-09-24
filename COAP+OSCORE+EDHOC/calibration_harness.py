"""
calibration_harness.py

Offline calibration harness for the adaptive EDHOC-OSCORE Security Context
Manager. Drives the SAME metric computation
used in production through a set of
LABELED synthetic scenarios, so N_t, A_t, M_t, D_t and R_t can be collected
per scenario and theta1/theta2 calibrated from real distributions

this manipulates the manager's internal state directly, so scenarios that
would take T_max=45s or T_sync_max=9s of real waiting run instantly.

"""
 
import csv
 
LOG_FILE = "calibration_normalized_log.csv"
 
 
def r_t(n_frac, a_frac, m, d_frac):
    a_t = min(1.0, a_frac)
    d_t = min(1.0, d_frac)
    return (n_frac + a_t + m + d_t) / 4, a_t, d_t
 
 
def sample(label, n_frac, a_frac, m, d_frac):
    r, a_t, d_t = r_t(n_frac, a_frac, m, d_frac)
    return {
        "label": label,
        "N_t": round(n_frac, 4), "A_t": round(a_t, 4),
        "M_t": round(m, 4), "D_t": round(d_t, 4),
        "R_t": round(r, 4),
    }
 
 
def build_scenarios():
    scenarios = []
 
    # ---- "reuse": fresh, healthy, routine -----------------------------
    # A_t fraction 0 -> ~0.31 of age budget, D_t fixed at 1/3 of staleness
    # budget (a sync just happened recently), no failures, routine class.
    for a_frac in (0.000, 0.044, 0.089, 0.133, 0.178, 0.222, 0.267, 0.311):
        scenarios.append(sample("reuse", n_frac=0.0, a_frac=a_frac, m=0.0, d_frac=0.333))
 
    # ---- "rekey_aging": context aging past the reuse zone -------------
    # A_t fraction ~0.38 -> 1.0 of age budget, everything else unchanged.
    for i in range(10):
        a_frac = 0.378 + i * (1.0 - 0.378) / 9
        scenarios.append(sample("rekey_aging", n_frac=0.0, a_frac=a_frac, m=0.0, d_frac=0.333))
 
    # ---- "rekey_failures": failure-driven, context still young --------
    # A_t fraction fixed young (~0.11), N_t fraction sweeping 0.25 -> 0.45.
    for failed in range(5, 10):
        scenarios.append(sample("rekey_failures", n_frac=failed / 20, a_frac=0.111, m=0.0, d_frac=0.333))
 
    # ---- "full_edhoc": aged + critical + stale DT sync, combined ------
    # A_t fraction fully maxed (context is past its age budget), critical
    # message class, D_t fraction 0.8 -> 1.0+ (clipped) of staleness budget.
    for i in range(10):
        scenarios.append(sample(
            "full_edhoc", n_frac=(2 + i % 4) / 20, a_frac=1.0, m=1.0,
            d_frac=0.8 + 0.05 * i,
        ))
 
    # ---- "full_edhoc_no_aging": critical burst + stale sync, young ----
    # A_t fraction young (~0.22), critical class, D_t fraction over budget
    # (clipped to 1.0), N_t fraction sweeping 0.25 -> 0.50.
    for i in range(6):
        scenarios.append(sample(
            "full_edhoc_no_aging", n_frac=(5 + i) / 20, a_frac=0.222, m=1.0, d_frac=1.2,
        ))
 
    return scenarios
 
 
def write_log(scenarios):
    with open(LOG_FILE, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=["label", "N_t", "A_t", "M_t", "D_t", "R_t"])
        writer.writeheader()
        for s in scenarios:
            writer.writerow(s)
 
 
def suggest_thresholds(scenarios):
    by_label = {}
    for s in scenarios:
        by_label.setdefault(s["label"], []).append(s["R_t"])
 
    reuse = by_label.get("reuse", [])
    rekey = by_label.get("rekey_aging", []) + by_label.get("rekey_failures", [])
    full = by_label.get("full_edhoc", []) + by_label.get("full_edhoc_no_aging", [])
 
    print("\n--- R_t ranges per label (T-independent calibration) ---")
    for name, vals in [("reuse", reuse), ("rekey", rekey), ("full_edhoc", full)]:
        if vals:
            print(f"{name:12s} n={len(vals):3d}  min={min(vals):.3f}  max={max(vals):.3f}")
 
    theta1 = theta2 = None
    if reuse and rekey:
        theta1 = (max(reuse) + min(rekey)) / 2
        print(f"\ntheta1 = (max(reuse) + min(rekey)) / 2 = {theta1:.3f}")
        if max(reuse) >= min(rekey):
            print("  NOTE: reuse/rekey R_t ranges OVERLAP")
    if rekey and full:
        theta2 = (max(rekey) + min(full)) / 2
        print(f"theta2 = (max(rekey) + min(full)) / 2 = {theta2:.3f}")
        if max(rekey) >= min(full):
            print("  NOTE: rekey/full_edhoc R_t ranges OVERLAP")
    return theta1, theta2
 
 
def main():
    scenarios = build_scenarios()
    write_log(scenarios)
    suggest_thresholds(scenarios)
 
 
if __name__ == "__main__":
    main()
