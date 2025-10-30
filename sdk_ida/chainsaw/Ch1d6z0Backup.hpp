#pragma once
#include ".\EnemyBaseBackup.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0Backup : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1d6z0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag; // 0xa8
    char pad_ac[0x4];
    System::Collections::Generic::List_1_via::vec3_* RigidBodyPositionList; // 0xb0
    System::Collections::Generic::List_1_via::Quaternion_* RigidBodyRotationList; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
