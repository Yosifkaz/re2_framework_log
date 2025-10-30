#pragma once
#include ".\AppBehaviorBase.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::InhibitShootChecker : public chainsaw::AppBehaviorBase {
public:
    chainsaw::RuleStratum::StratumBool__* _EnableFlag; // 0x50
}; // Size: 0x58
#pragma pack(pop)
