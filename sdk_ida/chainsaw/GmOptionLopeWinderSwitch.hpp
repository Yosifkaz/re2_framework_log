#pragma once
#include ".\GmOption.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionLopeWinderSwitch : public chainsaw::GmOption {
public:
    chainsaw::RuleStratum::StratumBool__* BeforeRule; // 0x50
    chainsaw::RuleStratum::StratumBool__* AfterRule; // 0x58
}; // Size: 0x60
#pragma pack(pop)
