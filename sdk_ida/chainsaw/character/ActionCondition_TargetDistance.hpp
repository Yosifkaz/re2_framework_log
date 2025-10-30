#pragma once
#include ".\ConditionBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_TargetDistance : public chainsaw::character::ConditionBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x10
    float _Distance; // 0x14
}; // Size: 0x18
#pragma pack(pop)
