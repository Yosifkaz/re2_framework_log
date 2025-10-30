#pragma once
#include "..\..\via\Range.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1d3z0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    bool _IsRayCheckAvailable_Ground; // 0xa8
    bool _IsRayCheckAvailable_Air; // 0xa9
    char pad_aa[0x2];
    int32_t _RangeType_Air; // 0xac
    via::Range _Range_Air; // 0xb0
    char pad_c8[0x4];
    via::Range _AngleDeg_Air; // 0xcc
    via::Range _Range_Water; // 0xe4
    char pad_fc[0x4];
    via::Range _AngleDeg_Water; // 0x100
    char pad_118[0x8];
}; // Size: 0x120
#pragma pack(pop)
