#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\EnemyBaseBackup.hpp"
class Info__;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1d4z0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    chainsaw::Ch1d4z0WeakPoint::Info__* WeakPointInfo; // 0xa8
    uint32_t SaveFlags; // 0xb0
    char pad_b4[0xc];
    via::vec3 FirstValidPosition; // 0xc0
    char pad_dc[0x4];
    bool IsGhostMode; // 0xe0
    char pad_e1[0xf];
}; // Size: 0xf0
#pragma pack(pop)
