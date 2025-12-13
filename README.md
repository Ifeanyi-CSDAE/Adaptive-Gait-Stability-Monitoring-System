# Adaptive Gait Stability Monitoring System (Embedded Control Logic)

**Project Status:** Completed & Deployed (C++ Code Generated)

## 📌 1. Project Overview

This project implements and validates a **real time decision making algorithm** for detecting lateral gait instability in human motion data. Designed in Simulink for **embedded deployment**, the system functions as a critical, low latency monitoring component ready to be integrated into wearable medical devices (e.g., smart insoles, clinical IMUs).

The system classifies gait as either **STABLE (Green)** or **UNSTABLE (Red)** based on a critical biomechanical threshold applied only during the most relevant portion of the gait cycle.

### 1.1 Data Source and Scope

The system was developed and validated using a diverse dataset featuring kinematic data from **23 participants (mixed age and gender)**. This robust data ensures the generalization and validity of the final control logic. The raw data was sourced from a reputable research repository [Full body 3D human gait dataset walking on flat ground] [Zenodo Citing Link: https://doi.org/10.5281/zenodo.12818935 ].

## ⚙️ 2. Methodology & Control System Classification

The system is engineered as a highly optimized **Open Loop Monitoring System** that provides the decision logic for a future closed loop system.

* **Classification:** Open Loop Monitoring System (Signal Processing & Decision Logic)
* **Target Performance:** Low latency Fs 100 Hz (Fixed step size Ts = 0.01 seconds)
* **Key Inputs:**
    1.  Foot Vertical Position (footRight_z)
    2.  Pelvis Lateral Velocity (pelvis_vel_y)

### 2.1. Innovation: Adaptive Stance Phase Trigger

To ensure high reliability and eliminate false positives, the system uses **vertical velocity zero crossing logic** to create an adaptive trigger:

* The algorithm dynamically detects the **Stance Phase** by monitoring the foot's motion.
* The stability check is only **ACTIVE** during this critical, weight bearing Stance Phase, preventing inaccurate alerts while the foot is swinging.

### 2.2. Decision Logic

The core decision is implemented as a simple, highly reliable binary check, designed to minimize false alarms by requiring **two simultaneous conditions** to trigger an alert:

* **Alert (Red / 1):** Triggered **ONLY IF** both of the following are true:
    1.  The measured **Pelvis Lateral Velocity** exceeds a predefined safety **Threshold**.
    2.  The **Adaptive Stance Phase** is currently **Active**.

* **Safe (Green / 0):** All other conditions result in a Green (Safe) status.
## ✅ 3. Validation and Results

The system was validated using two distinct clinical datasets extracted from the 23 participant cohort: a **stable subject (e.g., Sub_23, rec_8)** and an **unstable subject (e.g., Sub_04, rec_10)**.

* **Stable Subject:** Resulted in a constant **Green (0)** alert status, confirming gait remained below the instability threshold.
* **Unstable Subject:** Resulted in a sustained **Red (1)** alert status, confirming correct detection of a pathological, unstable gait pattern.

### Validation Visual: Alert Status Discrimination

The Scope plot confirms the system's ability to discriminate: showing a clear output of '1' (Red/Unstable) during the trial, contrasting with the output of '0' (Green/Safe) during the stability trial.

### Validation Visual: Alert Status Discrimination (Unstable Case)
![Unstable Alert Status Scope Plot](https://raw.githubusercontent.com/Ifeanyi-CSDAE/Adaptive-Gait-Stability-Monitoring-System/main/MATLAB_Simulink%20project_Sub_04_rec_10_Alert_Status.png)

---

### Validation Visual: Alert Status Discrimination (Stable Case)
![Stable Alert Status Scope Plot](https://raw.githubusercontent.com/Ifeanyi-CSDAE/Adaptive-Gait-Stability-Monitoring-System/main/MATLAB_Simulink%20project_Sub_23_rec_8_Alert_Status.png)


## 💻 4. Deployment Artifacts (Code Generation)

The entire Simulink model was optimized for deployment using the **Embedded Coder (Target: Embedded Real Time - ERT)**.

* **Target Language:** **Optimized C++**
* **Key Artifacts:** The full, portable source code is included in this repository:
    * `GaitMonitor_Model.cpp`
    * `GaitMonitor_Model.h`

## 📁 5. Repository Contents

| File/Folder | Description |
| :--- | :--- |
| `GaitMonitor_Model.slx` | The final Simulink model file. |
| `IMU_Input_Data_Code` | MATLAB script for loading and syncing data. |
| `rec_8.csv and rec_10.csv` | Validation data files (Stable and Unstable). |
| `GaitMonitor_Model.cpp` | Generated C++ source file (The algorithm). |
| `GaitMonitor_Model.h` | Generated C++ header file (Function prototypes). |
