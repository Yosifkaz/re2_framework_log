#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_HitBack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _HitBackSpeedRate1; // 0x28
    float _HitBackSpeedRate2; // 0x2c
    float _HitBackSpeedRate3; // 0x30
    bool _EnableStartHitBack; // 0x34
    char pad_35[0x3];
    float _SetHitBackTime; // 0x38
    bool _EnableNearRootOff; // 0x3c
    char pad_3d[0x3];
    float _NearLength; // 0x40
    bool _EnableSpeedSet; // 0x44
    char pad_45[0x3];
    float _SpeedSet; // 0x48
    char pad_4c[0x4];
    via::AnimationCurve* _SpeedCurve; // 0x50
    System::Guid _RootApplyEventId_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)
