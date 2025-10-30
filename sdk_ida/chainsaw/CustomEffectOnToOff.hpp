#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class StratumBool__;
class chainsaw::GmBase;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomEffectOnToOff : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno_k__BackingField; // 0x54
    chainsaw::GmBase* _Gm; // 0x58
    chainsaw::PortrayalSettings* _Port; // 0x60
    bool IsSelfBroke; // 0x68
    char pad_69[0x7];
    chainsaw::RuleStratum::StratumBool__* _FirstRule; // 0x70
}; // Size: 0x78
#pragma pack(pop)
