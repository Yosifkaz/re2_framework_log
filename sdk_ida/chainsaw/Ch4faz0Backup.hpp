#pragma once
#include ".\EnemyBaseBackup.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch4faz0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag; // 0xa8
    int32_t AmbushType; // 0xac
    int32_t SetType; // 0xb0
    float DelayTime; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
