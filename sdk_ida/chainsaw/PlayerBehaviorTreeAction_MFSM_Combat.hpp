#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Combat : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class CombatType__ {
    }; // Size: 0x0

    class CombatType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x30
}; // Size: 0x34
#pragma pack(pop)
