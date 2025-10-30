#pragma once
#include ".\EnemyBaseBackup.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch4faz1BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag; // 0xa8
    int32_t ActionMode; // 0xac
    int32_t BattlePhase; // 0xb0
}; // Size: 0xb4
#pragma pack(pop)
