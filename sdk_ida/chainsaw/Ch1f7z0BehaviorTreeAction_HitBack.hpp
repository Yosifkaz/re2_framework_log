#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_HitBack : public chainsaw::CharacterBehaviorTreeActionBase {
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
    char pad_44[0x4];
    System::Guid _RootApplyEventId_k__BackingField; // 0x48
}; // Size: 0x68
#pragma pack(pop)
