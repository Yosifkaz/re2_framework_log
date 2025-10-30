#pragma once
#include ".\NpcControlConditionBase.hpp"
class StratumBool;
#pragma pack(push, 1)
class chainsaw::NpcControlConditionRule : public chainsaw::NpcControlConditionBase {
public:
    chainsaw::RuleStratum::StratumBool* _Stratum; // 0x10
}; // Size: 0x18
#pragma pack(pop)
