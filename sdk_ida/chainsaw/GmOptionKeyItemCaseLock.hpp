#pragma once
#include ".\GmOption.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionKeyItemCaseLock : public chainsaw::GmOption {
public:
    chainsaw::RuleStratum::StratumBool__* LockRule; // 0x50
}; // Size: 0x58
#pragma pack(pop)
