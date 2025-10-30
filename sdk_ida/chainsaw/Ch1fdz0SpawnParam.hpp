#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1fdz0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    bool _HpRateOnFlag; // 0x234
    char pad_235[0x3];
    float _OnFlagHpRate; // 0x238
    char pad_23c[0x4];
    System::Guid _HpRateNotifyFlag; // 0x240
    System::Guid _ActiveFlag; // 0x260
    uint32_t _GroupTags; // 0x280
    int32_t _ActionType; // 0x284
    bool _SetEye; // 0x288
    char pad_289[0x7];
    via::vec3 _AttackPoint; // 0x290
}; // Size: 0x2ac
#pragma pack(pop)
