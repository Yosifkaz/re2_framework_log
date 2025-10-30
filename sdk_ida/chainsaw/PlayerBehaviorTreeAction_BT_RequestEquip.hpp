#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_BT_RequestEquip : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    class EquipType__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class EquipType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x30
    int32_t _Type; // 0x34
    int32_t _CheckActionType; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
