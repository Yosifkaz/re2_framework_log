#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class StratumBool__;
class chainsaw::GmDoorBar;
#pragma pack(push, 1)
class chainsaw::CustomGmDoorBar : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    chainsaw::RuleStratum::StratumBool__* RebirthRule; // 0x58
    chainsaw::GmDoorBar* _GmDoorBar; // 0x60
}; // Size: 0x68
#pragma pack(pop)
