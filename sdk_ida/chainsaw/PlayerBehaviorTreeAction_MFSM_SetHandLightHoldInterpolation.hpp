#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetHandLightHoldInterpolation : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    int32_t Timing; // 0x30
    bool IsFullBody; // 0x34
    char pad_35[0x3];
    int32_t _Mode; // 0x38
    int32_t _Curve; // 0x3c
    float _InterpolationFrame; // 0x40
    float _StartFrame; // 0x44
    chainsaw::MotionController* _MotionController; // 0x48
}; // Size: 0x50
#pragma pack(pop)
