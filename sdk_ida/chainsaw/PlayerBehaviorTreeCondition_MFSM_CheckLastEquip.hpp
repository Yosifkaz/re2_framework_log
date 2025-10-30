#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckLastEquip : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x40
}; // Size: 0x44
#pragma pack(pop)
