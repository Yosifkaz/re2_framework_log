#pragma once
#include ".\CharacterContext.hpp"
class chainsaw::EnemyActionStateInfo;
class AttackData;
class JointPoseData__;
class System::Action_1_System::UInt32_;
class System::Action;
class System::Action_2_System::UInt32_System::UInt32_;
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::EnemyBaseContext : public chainsaw::CharacterContext {
public:
    chainsaw::EnemyActionStateInfo* _ActionState_k__BackingField; // 0x260
    bool _RoleMode_k__BackingField; // 0x268
    bool _IsAutopsied_k__BackingField; // 0x269
    bool _IsEnableManagementDeadBody_k__BackingField; // 0x26a
    bool _IsRegisteredDeadBody_k__BackingField; // 0x26b
    bool _IsEndManagementDeadBody_k__BackingField; // 0x26c
    char pad_26d[0x3];
    chainsaw::RagdollUnit::JointPoseData__* _DeadPosture_k__BackingField; // 0x270
    float _BodyScale_k__BackingField; // 0x278
    int32_t _TargetFindSource_k__BackingField; // 0x27c
    int32_t _TargetFindState_k__BackingField; // 0x280
    bool _IsInsideCameraMain_k__BackingField; // 0x284
    bool _HasRayToPlayer_k__BackingField; // 0x285
    bool _HasRayToPlayerNPC_k__BackingField; // 0x286
    bool _IsInsideWater_k__BackingField; // 0x287
    float _WaterDepth_k__BackingField; // 0x288
    bool _Guarded_k__BackingField; // 0x28c
    char pad_28d[0x3];
    chainsaw::collision::AttackHitUserData::AttackData* _LastAttackData_k__BackingField; // 0x290
    int32_t _ItemDropCount_k__BackingField; // 0x298
    int32_t _HasArrowCount_k__BackingField; // 0x29c
    bool _IsSilentMode_k__BackingField; // 0x2a0
    bool _IsStrongIndividual_k__BackingField; // 0x2a1
    char pad_2a2[0x2];
    int32_t _GameRankAdd_k__BackingField; // 0x2a4
    bool _IgnoreTerrainCorrectOnGrapple_k__BackingField; // 0x2a8
    bool _IsConstOnGrapple_k__BackingField; // 0x2a9
    bool _IsClearMotionOnJacked_k__BackingField; // 0x2aa
    char pad_2ab[0x5];
    System::Action_1_System::UInt32_* OnRoleActionEnd; // 0x2b0
    System::Action* OnEndManagementDeadBody; // 0x2b8
    System::Action_1_System::Boolean_* OnIntoKillZone; // 0x2c0
    System::Action_2_System::UInt32_System::UInt32_* OnActionCameraStart; // 0x2c8
    System::Action* OnActionCameraEnd; // 0x2d0
}; // Size: 0x2d8
#pragma pack(pop)
