#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Ch0a1z0HoldStartEndInterpolation : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _Mode; // 0x30
    int32_t _Curve; // 0x34
    float _InterpolationFrame; // 0x38
    float _StartFrame; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
