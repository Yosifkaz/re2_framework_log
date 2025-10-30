#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\physics\ContactPoint.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GhostBodyController;
class System::String;
class chainsaw::BehaviorTreeAction_MFSM_ConstActionTarget;
class chainsaw::StayAreaController;
class chainsaw::HitController;
class via::physics::ShapeCastResult;
class chainsaw::SequenceTrackUpdater;
class via::physics::CharacterController;
class via::GameObject;
class chainsaw::PartnerBaseContext;
class via::motion::Motion;
class chainsaw::GroundAdsorber;
class chainsaw::IContextAccessor;
class via::motion::MotionJackFsm2;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_ConstActionTarget : public chainsaw::BehaviorTreeActionBase {
public:
    class __c__DisplayClass239_0 {
    public:
        char pad_0[0x10];
        chainsaw::BehaviorTreeAction_MFSM_ConstActionTarget* __4__this; // 0x10
        char pad_18[0x8];
        via::physics::ContactPoint constWallContactPoint; // 0x20
        via::vec3 center; // 0x70
    }; // Size: 0x8c

    class __c__DisplayClass240_0 {
    public:
        char pad_0[0x10];
        via::physics::ShapeCastResult* result; // 0x10
    }; // Size: 0x18

    class ConstTargetType__ {
    }; // Size: 0x0

    class ConstModeType__ {
    }; // Size: 0x0

    class TiltByGroundModeType__ {
    }; // Size: 0x0

    class IKReturnTimming__ {
    }; // Size: 0x0

    class ConstTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConstModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IKReturnTimming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TiltByGroundModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _UseOtherConstJoint; // 0x20
    char pad_21[0x7];
    System::String* _OtherConstJointName; // 0x28
    uint32_t _OtherConstJointNameHash; // 0x30
    int32_t _InterpolateTarget; // 0x34
    int32_t _NullOffsetOwner; // 0x38
    int32_t _ConstTarget; // 0x3c
    via::vec3 _ConstTargetLocalOffset; // 0x40
    char pad_5c[0x4];
    int32_t _ConstMode; // 0x60
    float _InterpolationFrame; // 0x64
    bool _CheckMotionTracks; // 0x68
    char pad_69[0x3];
    int32_t _CheckMotionTracksTargetType; // 0x6c
    bool _CheckMotionJack; // 0x70
    bool TiltByGround; // 0x71
    char pad_72[0x2];
    System::Nullable_1_System::Single_ TiltFrame; // 0x74
    int32_t _IKEnableTimming; // 0x8c
    bool _PressFixWhileConst; // 0x90
    bool _IgnoreTerrainCaughtAdjustSetting; // 0x91
    System::Nullable_1_System::Boolean_ _IgnoreStayAreaControllerUpdateSetting; // 0x92
    char pad_a4[0x4];
    via::GameObject* _SubJackTargetGameObject_k__BackingField; // 0xa8
    via::motion::Motion* _TargetMotion_k__BackingField; // 0xb0
    int32_t _TargetMotionLayerNo_k__BackingField; // 0xb8
    char pad_bc[0x4];
    via::GameObject* _TargetGameObject_k__BackingField; // 0xc0
    via::GameObject* _ConstGameObject_k__BackingField; // 0xc8
    chainsaw::GroundAdsorber* _ConstGroundAdsorber_k__BackingField; // 0xd0
    chainsaw::IContextAccessor* _ContextAccessor_k__BackingField; // 0xd8
    bool _OriginAdjustOn_k__BackingField; // 0xe0
    bool _IsConstFinished_k__BackingField; // 0xe1
    char pad_e2[0x6];
    via::physics::CharacterController* _TargetCharacterController_k__BackingField; // 0xe8
    via::physics::CharacterController* _ConstCharacterController_k__BackingField; // 0xf0
    chainsaw::GroundAdsorber* _OwnerGroundAdsorber_k__BackingField; // 0xf8
    chainsaw::GhostBodyController* _OwnerGhostBodyController_k__BackingField; // 0x100
    chainsaw::HitController* _TargetHitController; // 0x108
    chainsaw::HitController* _OwnerHitController; // 0x110
    chainsaw::HitController* _ConstHitController; // 0x118
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x120
    chainsaw::SequenceTrackUpdater* _ReleaseSequenceTrackUpdater_k__BackingField; // 0x128
    System::Guid _ReleaseSequenceTrackGuid_k__BackingField; // 0x130
    chainsaw::PartnerBaseContext* _OwnerPartnerContext_k__BackingField; // 0x150
    chainsaw::StayAreaController* _TargetStayAreaController_k__BackingField; // 0x158
    chainsaw::StayAreaController* _ConstStayAreaController_k__BackingField; // 0x160
    bool IgnoreStayAreaControllerUpdate; // 0x168
    char pad_169[0x3];
    float IgnoreStayAreaControllerTimer; // 0x16c
    uint32_t _TerrainPushBackCount_k__BackingField; // 0x170
    uint32_t _TerrainCaughtBorder_k__BackingField; // 0x174
    float _TerrainExplorationAngle_k__BackingField; // 0x178
    bool _IgnoreTerrainCaughtAdjust_k__BackingField; // 0x17c
    bool _IsFinishedTerrainCaughtAdjust_k__BackingField; // 0x17d
    bool _IgnorePairAdjustMoveByTerrainCaught_k__BackingField; // 0x17e
    char pad_17f[0x1];
}; // Size: 0x180
#pragma pack(pop)
