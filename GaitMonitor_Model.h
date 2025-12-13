//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: GaitMonitor_Model.h
//
// Code generated for Simulink model 'GaitMonitor_Model'.
//
// Model version                  : 1.7
// Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
// C/C++ source code generated on : Sun Dec  7 11:31:38 2025
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objective: Execution efficiency
// Validation result: Passed (8), Warnings (2), Error (0)
//
#ifndef RTW_HEADER_GaitMonitor_Model_h_
#define RTW_HEADER_GaitMonitor_Model_h_
#include "rtwtypes.h"
#include "GaitMonitor_Model_types.h"

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

// Class declaration for model GaitMonitor_Model
class GaitMonitor_Model final
{
  // public data and function members
 public:
  // Real-time Model Data Structure
  struct RT_MODEL_GaitMonitor_Model_T {
    const char_T * volatile errorStatus;
  };

  // Copy Constructor
  GaitMonitor_Model(GaitMonitor_Model const&) = delete;

  // Assignment Operator
  GaitMonitor_Model& operator= (GaitMonitor_Model const&) & = delete;

  // Move Constructor
  GaitMonitor_Model(GaitMonitor_Model &&) = delete;

  // Move Assignment Operator
  GaitMonitor_Model& operator= (GaitMonitor_Model &&) = delete;

  // Real-Time Model get method
  GaitMonitor_Model::RT_MODEL_GaitMonitor_Model_T * getRTM();

  // model initialize function
  static void initialize();

  // model step function
  static void step();

  // model terminate function
  static void terminate();

  // Constructor
  GaitMonitor_Model();

  // Destructor
  ~GaitMonitor_Model();

  // private data and function members
 private:
  // Real-Time Model
  RT_MODEL_GaitMonitor_Model_T GaitMonitor_Model_M;
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<Root>/ Foot Z Position (Z)' : Unused code path elimination
//  Block '<Root>/Abs' : Unused code path elimination
//  Block '<Root>/Adaptive Stability Output' : Unused code path elimination
//  Block '<Root>/Constant' : Unused code path elimination
//  Block '<Root>/Constant1' : Unused code path elimination
//  Block '<S1>/Data Type Duplicate' : Unused code path elimination
//  Block '<S1>/Diff' : Unused code path elimination
//  Block '<S1>/TSamp' : Unused code path elimination
//  Block '<S1>/UD' : Unused code path elimination
//  Block '<Root>/Discrete Filter' : Unused code path elimination
//  Block '<Root>/Discrete Filter1' : Unused code path elimination
//  Block '<Root>/Display' : Unused code path elimination
//  Block '<Root>/Filtered Foot Z Position' : Unused code path elimination
//  Block '<Root>/Filtered Foot Z Velocity' : Unused code path elimination
//  Block '<Root>/Filtered Pelvis Velocity Y (Vy)' : Unused code path elimination
//  Block '<Root>/From Workspace' : Unused code path elimination
//  Block '<Root>/Logical Operator' : Unused code path elimination
//  Block '<Root>/Pelvis Velocity Y (Vy)' : Unused code path elimination
//  Block '<Root>/Position and Velocity' : Unused code path elimination
//  Block '<Root>/Product' : Unused code path elimination
//  Block '<Root>/Relational Operator' : Unused code path elimination
//  Block '<Root>/Relational Operator1' : Unused code path elimination
//  Block '<Root>/Stance Phase Trigger' : Unused code path elimination
//  Block '<Root>/Swing Phase Trigger' : Unused code path elimination


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'GaitMonitor_Model'
//  '<S1>'   : 'GaitMonitor_Model/Discrete Derivative'

#endif                                 // RTW_HEADER_GaitMonitor_Model_h_

//
// File trailer for generated code.
//
// [EOF]
//
