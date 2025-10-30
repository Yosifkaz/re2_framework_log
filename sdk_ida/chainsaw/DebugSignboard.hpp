#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String__;
class StratumString__;
#pragma pack(push, 1)
class chainsaw::DebugSignboard : public chainsaw::AppBehaviorBase {
public:
    System::String__* Messages; // 0x50
    chainsaw::RuleStratum::StratumString__* Settings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
