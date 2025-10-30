#pragma once
#include ".\Ch1c0z2BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BehaviorTreeAction_MFSM__RPGShotTimer : public chainsaw::Ch1c0z2BehaviorTreeAction_CommonBase {
public:
    class ReturnState__ {
    }; // Size: 0x0

    class ReturnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Timer; // 0x28
    bool _IsUseRankParam; // 0x2c
    char pad_2d[0x3];
    float _RandomTimer; // 0x30
    bool _IsUseTurnCountMagnification; // 0x34
    char pad_35[0x3];
    int32_t _TargetCounter; // 0x38
    char pad_3c[0x4];
    via::AnimationCurve* _FixTimerCurve; // 0x40
    int32_t _ReturnStateType; // 0x48
    char pad_4c[0x4];
    chainsaw::Timer* _ShotTimer; // 0x50
}; // Size: 0x58
#pragma pack(pop)
