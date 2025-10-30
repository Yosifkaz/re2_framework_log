#pragma once
#include ".\GmOption.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionRestricted : public chainsaw::GmOption {
public:
    chainsaw::RuleStratum::StratumBool__* Rule; // 0x50
}; // Size: 0x58
#pragma pack(pop)
