#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestEquip : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class EquipType__ {
    }; // Size: 0x0

    class EquipType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x30
    int32_t _Type; // 0x34
}; // Size: 0x38
#pragma pack(pop)
