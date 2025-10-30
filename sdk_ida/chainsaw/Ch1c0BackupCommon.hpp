#pragma once
#include ".\EnemyBaseBackup.hpp"
class JointPoseData;
class JointPoseData__;
#pragma pack(push, 1)
class chainsaw::Ch1c0BackupCommon : public chainsaw::EnemyBaseBackup {
public:
    uint32_t _Ch1c0BackupVersion; // 0xa0
    uint32_t _EdgeVersion_k__BackingField; // 0xa4
    uint32_t SaveFlag1; // 0xa8
    int32_t InitialWeaponID; // 0xac
    int32_t InitialSubWeaponID; // 0xb0
    int32_t EquipWeaponID; // 0xb4
    int32_t SubEquipWeaponID; // 0xb8
    int32_t ParasiteATentacleNum; // 0xbc
    bool IsLeftHanded; // 0xc0
    bool IsHaveItem; // 0xc1
    char pad_c2[0x6];
    chainsaw::RagdollUnit::JointPoseData__* ChildDeadPosture; // 0xc8
    chainsaw::RagdollUnit::JointPoseData__* RigidDeadPosture; // 0xd0
    chainsaw::RagdollUnit::JointPoseData* Spine0DeadPosture; // 0xd8
    bool IsDeadByFlash; // 0xe0
    char pad_e1[0x7];
}; // Size: 0xe8
#pragma pack(pop)
