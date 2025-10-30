#pragma once
#include ".\GmCorrelatedShutter.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::GmCorrelatedShutterLinkedBreaker : public chainsaw::GmCorrelatedShutter {
public:
    bool _OldScenarioFlagState; // 0x1a8
    bool _ScenarioFlagStateInit; // 0x1a9
    char pad_1aa[0x6];
    System::Guid _ScenarioFlag; // 0x1b0
}; // Size: 0x1d0
#pragma pack(pop)
