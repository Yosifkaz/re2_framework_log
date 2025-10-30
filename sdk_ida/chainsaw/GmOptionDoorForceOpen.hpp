#pragma once
#include ".\GmOption.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionDoorForceOpen : public chainsaw::GmOption {
public:
    chainsaw::RuleStratum::StratumBool__* OpenRule; // 0x50
}; // Size: 0x58
#pragma pack(pop)
