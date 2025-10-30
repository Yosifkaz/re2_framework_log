#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_ClearHookShotInterpolation : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _Mode; // 0x30
    int32_t _Curve; // 0x34
    float _InterpolationFrame; // 0x38
    float _StartFrame; // 0x3c
    chainsaw::MotionController* _MotionController; // 0x40
    via::motion::Motion* _Motion; // 0x48
}; // Size: 0x50
#pragma pack(pop)
