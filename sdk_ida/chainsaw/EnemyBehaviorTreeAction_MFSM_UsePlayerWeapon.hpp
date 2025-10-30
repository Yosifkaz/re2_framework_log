#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_UsePlayerWeapon : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ActType; // 0x28
    char pad_2c[0x4];
    System::Guid _TaskGuid_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
