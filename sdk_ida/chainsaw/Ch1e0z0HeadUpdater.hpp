#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::EnemyMoveUpdater;
class chainsaw::AsyncCastRay__;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::CharacterContext;
class System::Boolean__;
class via::vec3__;
class chainsaw::Accessor_Ch1e0z0BtUserVariables;
class System::Collections::Generic::List_1_chainsaw::character::ch1e0z0::IgnoreParentInfo_;
class AttackData;
class chainsaw::character::ch1e0z0::WallMovePoint__;
class chainsaw::DampingQuat;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass179_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* context; // 0x10
    }; // Size: 0x18

    class Ch1e0z0CastRayType__ {
    }; // Size: 0x0

    class GrappleCheckState__ {
    }; // Size: 0x0

    class GrappleCheckState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1e0z0CastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x420
    chainsaw::CharacterContext* _targetEm_k__BackingField; // 0x428
    chainsaw::AsyncCastRay__* _Ch1e0z0AsyncCastRays_k__BackingField; // 0x430
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x438
    via::vec3__* _RayHitPos_k__BackingField; // 0x440
    chainsaw::Accessor_Ch1e0z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x448
    bool __EnableGannardParent_k__BackingField; // 0x450
    bool __GannardParent_k__BackingField; // 0x451
    char pad_452[0x2];
    float _NonAttackTimer_k__BackingField; // 0x454
    float __DisableSearchTargetEnemyTimer_k__BackingField; // 0x458
    char pad_45c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1e0z0::IgnoreParentInfo_* __IgnorParentEnemyList_k__BackingField; // 0x460
    chainsaw::character::ch1e0z0::WallMovePoint__* __SpawnParamWallPoint_k__BackingField; // 0x468
    int32_t _NowMovePointNo_k__BackingField; // 0x470
    char pad_474[0x4];
    chainsaw::DampingQuat* _DampingWallQuat_k__BackingField; // 0x478
    float _restartNaviFindingTimer_k__BackingField; // 0x480
    bool __NonDamage_k__BackingField; // 0x484
    char pad_485[0x3];
    via::GameObject* __requestBackpackObject_k__BackingField; // 0x488
    bool __DeadStart_k__BackingField; // 0x490
    char pad_491[0x7];
    chainsaw::ContextID* __SpawnLockTargetContextID_k__BackingField; // 0x498
    float __SpawnLockTargetTimer_k__BackingField; // 0x4a0
    bool __SpawnTargetLocked_k__BackingField; // 0x4a4
    bool __StartTimeLineEvent_k__BackingField; // 0x4a5
    bool __backupStartTimeLineEventParent_k__BackingField; // 0x4a6
    char pad_4a7[0x1];
    chainsaw::collision::AttackHitUserData::AttackData* __GrappleAttackHitData_k__BackingField; // 0x4a8
    chainsaw::Timer* _DisableGrappleTimer_k__BackingField; // 0x4b0
    int32_t _GrappleState_k__BackingField; // 0x4b8
    char pad_4bc[0x4];
}; // Size: 0x4c0
#pragma pack(pop)
