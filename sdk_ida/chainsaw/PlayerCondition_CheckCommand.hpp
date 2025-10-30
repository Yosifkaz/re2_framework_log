#pragma once
#include ".\PlayerConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckCommand : public chainsaw::PlayerConditionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _CommandType; // 0x10
    int32_t _CheckType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
