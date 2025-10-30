#pragma once
#include ".\ActionCondition_TargetDistance.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_CheckGroupBattleParasiteBNum : public chainsaw::character::ActionCondition_TargetDistance {
public:
    int32_t _parasiteNum; // 0x18
    int32_t _compareType; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
