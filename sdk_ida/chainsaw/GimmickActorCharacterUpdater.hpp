#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::DampingRangeFloat;
class UserUnit;
class chainsaw::UseGimmickOption;
class via::motion::MotionFsm2;
class chainsaw::GimmickActorCharacterUpdater;
class chainsaw::ContextID;
class LockParam__;
class chainsaw::OccupiedAffix;
class chainsaw::CharacterDamageInfo;
class chainsaw::MotionEventMediator;
class System::Action;
class chainsaw::GimmickActorEquipment;
class chainsaw::GimmickActorMovePathController;
class via::physics::CharacterController;
class chainsaw::GimmickActorGroundAdsorber;
class chainsaw::GmActor;
class via::behaviortree::BehaviorTree;
class via::motion::Motion;
class app::Accessor_GimmickActorCharacterMFsmUserVariables;
class chainsaw::SequenceTrackUpdater;
class chainsaw::HitController;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784;
class chainsaw::GimmickActorTarget;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GimmickActorCharacterUpdater : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass180_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickActorCharacterUpdater* __4__this; // 0x10
        chainsaw::OccupiedMediator::LockParam__* param; // 0x18
        System::Action* onAccept; // 0x20
        System::Action* onDeny; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass182_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id_gimmick; // 0x10
        chainsaw::UseGimmickOption* option; // 0x18
        chainsaw::OccupiedAffix* affix; // 0x20
        chainsaw::GimmickActorCharacterUpdater* __4__this; // 0x28
        chainsaw::ContextID* id_char; // 0x30
        System::Action* __9__3; // 0x38
    }; // Size: 0x40

    class __c__DisplayClass182_1 {
    public:
        char pad_0[0x10];
        chainsaw::OccupiedMediator::LockParam__* param; // 0x10
        chainsaw::GimmickActorCharacterUpdater::__c__DisplayClass182_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class DirectionLRFB__ {
    }; // Size: 0x0

    class DirectionLRFB : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmActor* _GmActor_k__BackingField; // 0x50
    chainsaw::GimmickActorMovePathController* _MovePathCtrl_k__BackingField; // 0x58
    via::behaviortree::BehaviorTree* _BehaviorTree_k__BackingField; // 0x60
    via::motion::Motion* _Motion_k__BackingField; // 0x68
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x70
    app::Accessor_GimmickActorCharacterMFsmUserVariables* _VariablesHub_k__BackingField; // 0x78
    via::motion::MotionFsm2* _MotionFsm_k__BackingField; // 0x80
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x88
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x90
    chainsaw::HitController* _HitController_k__BackingField; // 0x98
    chainsaw::GimmickActorGroundAdsorber* _GroundAdsorber_k__BackingField; // 0xa0
    chainsaw::GimmickActorEquipment* _Equipment_k__BackingField; // 0xa8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784* _SubTriggerActionsTable_k__BackingField; // 0xb0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784* _RequestSubTriggerActionsTable_k__BackingField; // 0xb8
    bool _ConditionalMotionEnded_k__BackingField; // 0xc0
    bool _ConditionalActionEnded_k__BackingField; // 0xc1
    bool _ReleaseJacked_k__BackingField; // 0xc2
    char pad_c3[0x5];
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0xc8
    float _TargetMoveDir_k__BackingField; // 0xd0
    float _MoveDir_k__BackingField; // 0xd4
    uint32_t _MoveDirectionLRFB_k__BackingField; // 0xd8
    char pad_dc[0x4];
    via::vec3 _MoveWorldDirection_k__BackingField; // 0xe0
    char pad_fc[0x4];
    via::vec3 _ActionTargetWorldDirection_k__BackingField; // 0x100
    char pad_11c[0x4];
    bool _Jacked_k__BackingField; // 0x120
    bool _Invincible_k__BackingField; // 0x121
    char pad_122[0x6];
    chainsaw::OccupiedMediator::UserUnit* _OccupiedMediatorUnit_k__BackingField; // 0x128
    chainsaw::ContextID__* _OccupyUnlockTargets_k__BackingField; // 0x130
    uint8_t _ActionOccupiedPriority_k__BackingField; // 0x138
    char pad_139[0x3];
    uint32_t _SubTriggerActionGroupNameHash; // 0x13c
    bool _OnDamaged; // 0x140
    bool _OnDamagedClearFlag; // 0x141
    bool _OnJacked; // 0x142
    char pad_143[0xd];
}; // Size: 0x150
#pragma pack(pop)
