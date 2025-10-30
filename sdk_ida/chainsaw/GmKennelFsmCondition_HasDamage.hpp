#pragma once
#include ".\GmKennelFsmConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmKennelFsmCondition_HasDamage : public chainsaw::GmKennelFsmConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x40
}; // Size: 0x44
#pragma pack(pop)
