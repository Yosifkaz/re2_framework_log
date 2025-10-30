#pragma once
#include "..\System\Guid.hpp"
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_Invincible : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TaskGuid_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)
