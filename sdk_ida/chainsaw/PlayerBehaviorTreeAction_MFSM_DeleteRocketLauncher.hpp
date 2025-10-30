#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_DeleteRocketLauncher : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _Mode; // 0x30
    int32_t _Curve; // 0x34
    float _InterpolationFrame; // 0x38
    float _StartFrame; // 0x3c
    int32_t _WalkMode; // 0x40
    int32_t _WalkCurve; // 0x44
    float _WalkInterpolationFrame; // 0x48
    float _WalkStartFrame; // 0x4c
    bool _IsEnable; // 0x50
    bool _IsDeleted; // 0x51
    char pad_52[0x2];
}; // Size: 0x54
#pragma pack(pop)
