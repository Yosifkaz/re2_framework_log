#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition : public chainsaw::AppObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _ConditionKey; // 0x10
    int32_t _ConditionType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
