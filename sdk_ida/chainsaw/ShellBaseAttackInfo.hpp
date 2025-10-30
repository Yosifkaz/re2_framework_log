#pragma once
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::ShellBaseAttackInfo : public chainsaw::AppObjectBase {
public:
    class CurveVariable : public chainsaw::AppObjectBase {
    public:
        float _BaseValue; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* _RateCurve; // 0x18
    }; // Size: 0x20

    class CurveVariable__ {
    }; // Size: 0x0

    uint32_t _VibrationTriggerID; // 0x10
    bool _DecayByDistCamToVibrationOwner; // 0x14
    char pad_15[0x3];
    float _DecayDistLimitNear; // 0x18
    float _DecayDistLimitFar; // 0x1c
    chainsaw::ShellBaseAttackInfo::CurveVariable* _DamageRate; // 0x20
    chainsaw::ShellBaseAttackInfo::CurveVariable* _WinceRate; // 0x28
    chainsaw::ShellBaseAttackInfo::CurveVariable* _BreakRate; // 0x30
    chainsaw::ShellBaseAttackInfo::CurveVariable* _StoppingRate; // 0x38
}; // Size: 0x40
#pragma pack(pop)
