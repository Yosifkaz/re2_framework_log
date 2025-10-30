#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_CheckCancelAttack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::NameHash* _KeyName; // 0x28
    chainsaw::NameHash* _ParryKeyName; // 0x30
    chainsaw::NameHash* _HitAttackKeyName; // 0x38
    bool _EnableKnifeLastDamage; // 0x40
    char pad_41[0x7];
    System::Guid _TrackGuid_k__BackingField; // 0x48
    System::Guid _TrackGuidA_k__BackingField; // 0x68
}; // Size: 0x88
#pragma pack(pop)
