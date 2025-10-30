#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Melee;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_MeleeRequestSetCollider : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SetTimingType; // 0x28
    uint32_t _ColliderKeyHash; // 0x2c
    bool _DisableColliderOptimize; // 0x30
    char pad_31[0x3];
    float _TargetDistance; // 0x34
    chainsaw::Melee* _MeleeWeapon_k__BackingField; // 0x38
    System::Guid _TaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)
