#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsDeathElement;
#pragma pack(push, 1)
class chainsaw::GameStatsGameOverOngoingStats : public chainsaw::AppObjectBase {
public:
    bool _NeedTakeOver_k__BackingField; // 0x10
    char pad_11[0x7];
    chainsaw::GameStatsDeathElement* _Death_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
