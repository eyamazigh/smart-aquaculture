# TinyML — Urgent/Normal Sensor Classification

Runs on the ESP32 edge node and classifies each sensor reading as
**urgent** or **normal** before the reading is handed off to the LoRa/CoAP
or LoRa/MQTT layer for transmission.

## Contents

| File | Model | Format |
|---|---|---|
| `ae_model.h` | Autoencoder (anomaly detection via reconstruction error) | TFLite-Micro byte array, threshold `AE_RECONSTRUCTION_THRESHOLD` |
| `nn_model.h` | Feed-forward neural network | TFLite-Micro byte array |
| `random_forest_model.h` | Random forest | Native C (codegen'd if/else + averaging) |
| `decision_tree_model.h` | Decision tree | Native C (if/else tree) |
| `logreg_model.h` | Logistic regression | Native C (linear score) |
| `scaler_params.h` | StandardScaler mean/scale for all 28 features | Native C, `standardize()` helper |

## Feature order (28 features)

Sensors **must** be read and packed in this exact order before calling
`standardize()` — see the comment in `scaler_params.h`:

```
fish_weight_g, temperature_c, dissolved_oxygen_mg_l, ph, turbidity_ntu,
ammonia_mg_l, nitrates_mg_l, fish_activity_index,
temperature_delta_15m, do_delta_15m, ph_delta_15m, turbidity_delta_15m,
ammonia_delta_15m, nitrates_delta_15m, activity_delta_15m,
temperature_slope_1h, do_mean_1h, do_std_1h, do_slope_1h,
ph_mean_1h, ph_std_1h, ph_slope_1h, turbidity_mean_1h,
ammonia_mean_1h, nitrates_mean_1h, activity_mean_1h,
activity_std_1h, activity_slope_1h
```

## Steps to run on the ESP32

1. Install the Arduino IDE (or PlatformIO) with ESP32 board support, plus
   the **TensorFlow Lite for Microcontrollers** library if you're using
   `ae_model.h` or `nn_model.h`.
2. Create a sketch (or PlatformIO project) in this folder and `#include`
   `scaler_params.h` plus whichever model header you're benchmarking.
3. Wire up / stub the sensor reads so you can fill a `float raw[28]` array
   in the exact feature order above.
4. Call `standardize(raw, scaled)`, then feed `scaled` into the chosen
   model (see usage snippet below).
5. Flash to the ESP32 and read the classification result (`output[1]` =
   probability of "urgent" for the tree/forest/logreg models) over serial.
6. If you're comparing models, repeat for each header and log RAM/CPU/
   energy so you can pick the deployment model (see the "Status" section
   in the internship report for what's already been measured).

```cpp
#include "scaler_params.h"
#include "decision_tree_model.h"   // swap in whichever model you're testing

float raw[N_FEATURES]   = { /* read from sensors */ };
float scaled[N_FEATURES];
standardize(raw, scaled);

double input[N_FEATURES];
for (int i = 0; i < N_FEATURES; i++) input[i] = scaled[i];

double output[2]; // [P(normal), P(urgent)]
decision_tree_score(input, output);
```

For `ae_model.h` and `nn_model.h`, load the byte array with the TensorFlow
Lite Micro interpreter instead of calling a `*_score()` function directly.

## Notes

- Tree/logreg headers were generated from trained scikit-learn models;
  the autoencoder and NN were exported as TFLite-Micro flatbuffers.
- Once you've picked a model, the ESP32 sends the classification result,
  a confidence/anomaly score, and the raw sensor values onward — see the
  root README for how this feeds into the MQTT+TLS1.3 and
  COAP+OSCORE+EDHOC baselines.
