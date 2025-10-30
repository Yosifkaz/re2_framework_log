#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z2BehaviorTreeAction_CommonBase.hpp"
class via::AnimationCurve;
class chainsaw::NameHash;
class chainsaw::Timer;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_RPGShotTimer_CP11 : public chainsaw::Ch1c0z2BehaviorTreeAction_CommonBase {
public:
    float _Timer; // 0x28
    bool _IsUseRankParam; // 0x2c
    char pad_2d[0x3];
    float _RandomTimer; // 0x30
    bool _IsUseTurnCountMagnification; // 0x34
    char pad_35[0x3];
    int32_t _TargetCounter; // 0x38
    char pad_3c[0x4];
    via::AnimationCurve* _FixTimerCurve; // 0x40
    chainsaw::NameHash* _HookShotWaitTimeParamName; // 0x48
    via::Range _Range; // 0x50
    chainsaw::Timer* _ShotTimer; // 0x68
    chainsaw::PlayerBaseContext* _TargetContext; // 0x70
    float _HookShotWaitTimer; // 0x78
    float _HookShotWaitTime; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
