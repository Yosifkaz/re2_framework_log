#pragma once
#include ".\EnemyBaseBackup.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1e0z0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    bool _OnParent; // 0xa8
    char pad_a9[0x7];
    chainsaw::ContextID* _PairContextID; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
