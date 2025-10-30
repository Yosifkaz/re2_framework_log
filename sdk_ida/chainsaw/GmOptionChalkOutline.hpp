#pragma once
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionChalkOutline : public chainsaw::GmOption {
public:
    class ConditionType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Condition; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* _TargetID; // 0x58
    chainsaw::RuleStratum::StratumBool__* Rule; // 0x60
}; // Size: 0x68
#pragma pack(pop)
