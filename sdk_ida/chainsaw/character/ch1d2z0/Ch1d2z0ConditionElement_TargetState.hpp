#pragma once
#include ".\Ch1d2z0ConditionElementBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetState : public chainsaw::character::ch1d2z0::Ch1d2z0ConditionElementBase {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_11[0x3];
    int32_t _StateType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
