#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_PLAttackObserver : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Character; // 0x50
    char pad_54[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x58
    int32_t _CurrPhase; // 0x60
    int32_t _InColCounter; // 0x64
    bool _AttackCause; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
