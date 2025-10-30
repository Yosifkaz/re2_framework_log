#pragma once
#include ".\AppObjectBase.hpp"
#include ".\EnemyBaseContext.hpp"
class JointPoseData__;
class JointPoseData;
#pragma pack(push, 1)
class chainsaw::Ch1c0ContextCommon : public chainsaw::EnemyBaseContext {
public:
    class WeaponInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID_k__BackingField; // 0x10
        int32_t _DurableValue_k__BackingField; // 0x14
    }; // Size: 0x18

    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    float _WalkSpeedRate_k__BackingField; // 0x2dc
    bool _IsLeftHanded_k__BackingField; // 0x2e0
    char pad_2e1[0x7];
    chainsaw::RagdollUnit::JointPoseData__* _ChildDeadPosture_k__BackingField; // 0x2e8
    chainsaw::RagdollUnit::JointPoseData* _Spine0DeadPosture_k__BackingField; // 0x2f0
    chainsaw::RagdollUnit::JointPoseData__* _RigidDeadPosture_k__BackingField; // 0x2f8
    bool _IsDeadByFlash_k__BackingField; // 0x300
    char pad_301[0x3];
    int32_t _ParasiteSetting_k__BackingField; // 0x304
    int32_t _parasiteATentacleNum_k__BackingField; // 0x308
    int32_t _ParasiteTypeCSpawnAnimPattern_k__BackingField; // 0x30c
    int32_t _initialEquipWeaponID_k__BackingField; // 0x310
    int32_t _initialSubEquipWeaponID_k__BackingField; // 0x314
    int32_t _currentEquipWeaponID_k__BackingField; // 0x318
    int32_t _subEquipWeaponID_k__BackingField; // 0x31c
    float _MFSMRandomLotteryMax_k__BackingField; // 0x320
    bool _PrevStunModeContinuousRandomResult_k__BackingField; // 0x324
    bool _IsStunModeExecuted_k__BackingField; // 0x325
    char pad_326[0x2];
    uint32_t _LastEnemyLinkKeyNameHash; // 0x328
    uint32_t _LastEnemyLinkAttackPower; // 0x32c
    bool _IsHaveItem_k__BackingField; // 0x330
    bool _IsReservedEquipMainWeapon_k__BackingField; // 0x331
    bool _IsReservedEquipSubWeapon_k__BackingField; // 0x332
    char pad_333[0x1];
    int32_t _SideExist_k__BackingField; // 0x334
}; // Size: 0x338
#pragma pack(pop)
