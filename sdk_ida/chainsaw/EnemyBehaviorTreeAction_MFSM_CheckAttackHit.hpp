#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
class chainsaw::CharacterBodyHitDriver;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CheckAttackHit : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CheckRange__ {
    }; // Size: 0x0

    class CheckRange : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckRange; // 0x28
    char pad_2c[0x4];
    System::Guid _Flag; // 0x30
    bool _IsChecking_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Guid _TaskGuid_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)
