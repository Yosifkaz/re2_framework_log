#pragma once
#include ".\CharacterBackup.hpp"
class JointPoseData__;
#pragma pack(push, 1)
class chainsaw::EnemyBaseBackup : public chainsaw::CharacterBackup {
public:
    uint32_t _EnemyBaseBackupVersion; // 0x80
    uint32_t _EdgeVersion_k__BackingField; // 0x84
    chainsaw::RagdollUnit::JointPoseData__* DeadPosture; // 0x88
    bool _RoleMode; // 0x90
    bool _IsAutopsied; // 0x91
    char pad_92[0x2];
    float _BodyScale; // 0x94
    int32_t _ItemDropCount; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
