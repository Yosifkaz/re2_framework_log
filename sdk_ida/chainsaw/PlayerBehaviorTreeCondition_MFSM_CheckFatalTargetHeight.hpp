#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckFatalTargetHeight : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x40
}; // Size: 0x44
#pragma pack(pop)
