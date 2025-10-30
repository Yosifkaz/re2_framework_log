#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBaseContext.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4f9z0Context : public chainsaw::EnemyBaseContext {
public:
    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    float _ItemNum_k__BackingField; // 0x2dc
    bool _IsRequestDeadZoneDie_k__BackingField; // 0x2e0
    char pad_2e1[0xf];
    via::vec3 _DeadZonePos_k__BackingField; // 0x2f0
    int32_t _TargetPointNodeAreaType_k__BackingField; // 0x30c
    int32_t _TerritoryAreaNodeID_k__BackingField; // 0x310
    uint32_t _TerritoryAreaNodeHash_k__BackingField; // 0x314
    int32_t _TerritoryAreaNodeAreaType_k__BackingField; // 0x318
    char pad_31c[0x4];
}; // Size: 0x320
#pragma pack(pop)
