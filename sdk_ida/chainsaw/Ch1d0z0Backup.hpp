#pragma once
#include ".\EnemyBaseBackup.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d0z0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1d0z0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag; // 0xa8
    bool AppearingWeakPoint; // 0xac
    char pad_ad[0x3];
    int32_t TargetPointNodeID; // 0xb0
    uint32_t TargetPointNodeHash; // 0xb4
    int32_t TargetPointNodeAreaType; // 0xb8
    int32_t TerritoryAreaNodeID; // 0xbc
    uint32_t TerritoryAreaNodeHash; // 0xc0
    int32_t TerritoryAreaNodeAreaType; // 0xc4
}; // Size: 0xc8
#pragma pack(pop)
