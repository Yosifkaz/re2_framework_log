#pragma once
#include ".\EnemyBaseBackup.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1f2z0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag; // 0xa8
    int32_t ActionMode; // 0xac
    System::UInt32__* DoneActions; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
