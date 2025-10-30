#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Range.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\AttackTargetDummyUpdateModeType_.hpp"
class chainsaw::GmUprightLadder;
class chainsaw::AsyncCastRay;
class chainsaw::Accessor_EmCommonBtUserVariables;
class System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_;
class System::Func_2_chainsaw::AsyncCastRay_System::Boolean_;
class chainsaw::Ch1c8z0HeadUpdater;
class AccessPointData;
class chainsaw::GmLeaningLadder;
class chainsaw::Ch1c8z0MoveUpdater;
class chainsaw::CharacterHeadActionDriver;
class via::GameObject;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class AsyncCastRayControl : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x10
        System::Func_2_chainsaw::AsyncCastRay_System::Boolean_* _RequestFunc_k__BackingField; // 0x18
        float _RequestIntervalTimeCount_k__BackingField; // 0x20
        float _RequestIntervalTime_k__BackingField; // 0x24
        System::Nullable_1_System::Boolean_ _IsHit; // 0x28
    }; // Size: 0x3a

    class AsyncCastRayControl__ {
    }; // Size: 0x0

    class __c__DisplayClass305_0 {
    public:
        char pad_0[0x10];
        bool isKeepRunEnd; // 0x10
        char pad_11[0x7];
        chainsaw::Ch1c8z0HeadUpdater* __4__this; // 0x18
        bool isNearRangeForceApproachRun; // 0x20
        bool isFarRangeForceApproachRun; // 0x21
        char pad_22[0x2];
        System::Nullable_1_System::Single_ distanceToTarget; // 0x24
    }; // Size: 0x3c

    class __c__DisplayClass366_0 {
    public:
        char pad_0[0x10];
        System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_* accessLadder; // 0x10
        chainsaw::GimmickManager::AccessPointData* accessPoint; // 0x18
        chainsaw::GmLeaningLadder* ladder; // 0x20
    }; // Size: 0x28

    chainsaw::Accessor_EmCommonBtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x420
    chainsaw::Ch1c8z0MoveUpdater* _MoveUpdater; // 0x428
    chainsaw::CharacterHeadActionDriver* _ActionDriver_k__BackingField; // 0x430
    uint32_t _TerrainAnalyzerUser_k__BackingField; // 0x438
    int32_t _VoiceID_k__BackingField; // 0x43c
    int32_t _HeadPartsID_k__BackingField; // 0x440
    char pad_444[0x4];
    via::GameObject* _OriginalActionTargetObject_k__BackingField; // 0x448
    chainsaw::CharacterContext* _OriginalActionTargetContext_k__BackingField; // 0x450
    via::GameObject* _AttackTargetDummyObject_k__BackingField; // 0x458
    System::Nullable_1_chainsaw::character::ch1c8z0::AttackTargetDummyUpdateModeType_ _CurrentAttackTargetDummyUpdateMode_k__BackingField; // 0x460
    chainsaw::GmUprightLadder* _LastClimbedLadderGm_k__BackingField; // 0x478
    System::Nullable_1_System::Single_ _CurrentForbidAttackShotTimer_k__BackingField; // 0x480
    via::Range _CurrentMoveDesireDistanceRange; // 0x498
    float _CurrentNoAttackStepCheckTimer_k__BackingField; // 0x4b0
    float _CurrentStepDesireBorderTime_k__BackingField; // 0x4b4
    via::Range _CurrentApproachDesireThretholdDistanceRange_k__BackingField; // 0x4b8
    bool _IsPermitNearRangeNoAttackForceApproachRun_k__BackingField; // 0x4d0
    bool _IsPermitFarRangeNoAttackForceApproachRun_k__BackingField; // 0x4d1
    char pad_4d2[0x2];
    float _NearRangeNoAttackForceApproachRunThretholdTime_k__BackingField; // 0x4d4
    float _FarRangeNoAttackForceApproachRunThretholdTime_k__BackingField; // 0x4d8
    uint32_t _ReserveTerrainActionHash_k__BackingField; // 0x4dc
    bool _IsRegisterTerrainAction_k__BackingField; // 0x4e0
    bool _IsTerrainActionWait_k__BackingField; // 0x4e1
    bool _IsPermitAddDamageReaction_k__BackingField; // 0x4e2
    char pad_4e3[0x1];
    float _ShotgunReactionCoolTimer_k__BackingField; // 0x4e4
    System::Nullable_1_System::Single_ _FlashReactionKeepTimer_k__BackingField; // 0x4e8
    int32_t _PrevGameRank_k__BackingField; // 0x500
    char pad_504[0x4];
}; // Size: 0x508
#pragma pack(pop)
