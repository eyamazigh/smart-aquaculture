#ifndef SCALER_PARAMS_H
#define SCALER_PARAMS_H

#define N_FEATURES 28

const float SCALER_MEAN[N_FEATURES]  = {416.66449653f, 24.21502232f, 6.72319159f, 7.56876662f, 18.19347594f, 0.02984790f, 11.90833953f, 0.59493136f, -0.00001345f, -0.00004936f, 0.00001018f, 0.00048983f, 0.00000209f, -0.00004836f, -0.00000272f, 0.00003633f, 6.72324175f, 0.11018775f, -0.00013969f, 7.56876054f, 0.03341673f, -0.00000824f, 18.19296131f, 0.02984563f, 11.90825335f, 0.59493273f, 0.03135957f, 0.00002448f};
const float SCALER_SCALE[N_FEATURES] = {53.17033388f, 2.86869965f, 0.88186543f, 0.38275391f, 10.95285840f, 0.03699582f, 7.47492944f, 0.11985086f, 0.39157709f, 0.18316219f, 0.05715709f, 2.23927720f, 0.00480600f, 0.97407892f, 0.05899293f, 0.59558408f, 0.87173271f, 0.07548676f, 0.34191287f, 0.37990418f, 0.03258920f, 0.13504202f, 10.81761733f, 0.03676191f, 7.42634486f, 0.11388657f, 0.02027177f, 0.07113621f};

// Order the features are expected in — must match how you read sensors on-device:
// ['fish_weight_g', 'temperature_c', 'dissolved_oxygen_mg_l', 'ph', 'turbidity_ntu', 'ammonia_mg_l', 'nitrates_mg_l', 'fish_activity_index', 'temperature_delta_15m', 'do_delta_15m', 'ph_delta_15m', 'turbidity_delta_15m', 'ammonia_delta_15m', 'nitrates_delta_15m', 'activity_delta_15m', 'temperature_slope_1h', 'do_mean_1h', 'do_std_1h', 'do_slope_1h', 'ph_mean_1h', 'ph_std_1h', 'ph_slope_1h', 'turbidity_mean_1h', 'ammonia_mean_1h', 'nitrates_mean_1h', 'activity_mean_1h', 'activity_std_1h', 'activity_slope_1h']

inline void standardize(const float raw[N_FEATURES], float out[N_FEATURES]) {
    for (int i = 0; i < N_FEATURES; i++) {
        out[i] = (raw[i] - SCALER_MEAN[i]) / SCALER_SCALE[i];
    }
}

#endif
