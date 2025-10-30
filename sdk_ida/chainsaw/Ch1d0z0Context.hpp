#pragma once
#include ".\EnemyBaseContext.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d0z0Context : public chainsaw::EnemyBaseContext {
public:
    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    float _ItemNum_k__BackingField; // 0x2dc
    int32_t IdentifyType; // 0x2e0
    bool _StealthKillForceEnable_k__BackingField; // 0x2e4
    bool _HearCancelPointEnable_k__BackingField; // 0x2e5
    char pad_2e6[0x2];
    int32_t _TargetPointNodeID_k__BackingField; // 0x2e8
    uint32_t _TargetPointNodeHash_k__BackingField; // 0x2ec
    int32_t _TargetPointNodeAreaType_k__BackingField; // 0x2f0
    int32_t _TerritoryAreaNodeID_k__BackingField; // 0x2f4
    uint32_t _TerritoryAreaNodeHash_k__BackingField; // 0x2f8
    int32_t _TerritoryAreaNodeAreaType_k__BackingField; // 0x2fc
}; // Size: 0x300
#pragma pack(pop)
