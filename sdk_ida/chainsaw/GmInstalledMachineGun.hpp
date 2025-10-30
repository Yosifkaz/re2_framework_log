#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\Range.hpp"
#include "..\via\Float2.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\GimmickContext.hpp"
#include "..\System\ValueType.hpp"
#include ".\GmTurretShooterHandle.hpp"
class via::userdata::VariableBoolHandle;
class via::AnimationCurve;
class chainsaw::InstalledMachineGunCamera;
class via::userdata::VariableUintHandle;
class via::Joint;
class chainsaw::GmOptionGmInstalledMachineGun;
class chainsaw::AnimationController;
class chainsaw::GmInstalledMachineGunTurret;
class chainsaw::ContextID;
class via::userdata::VariableIntHandle;
class via::userdata::UserVariablesResourceHolder;
class chainsaw::MotionJackSupplier;
class chainsaw::InstalledMachineGunRankParamUserData;
class via::GameObject;
class chainsaw::Timer;
class chainsaw::TargetSensor;
class chainsaw::GimmickAdaptiveFeedBackSetting;
class Param;
class chainsaw::DampingQuat;
class via::userdata::VariableSingleHandle;
class chainsaw::RangeLerpFloat;
class share::hid::ExtraCommand;
class chainsaw::GmInstalledMachineGun;
class System::Collections::Generic::List_1_chainsaw::GmInstalledMachineGun::IgnorePullInEnemy_;
class chainsaw::CharacterHeadUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerBodyUpdater;
class System::Action_1_via::GameObject_;
class chainsaw::ContextID__;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class System::Action_1_System::Boolean_;
class via::motion::Motion;
class share::hid::Command;
class share::hid::KeyAssign;
class via::motion::MotionFsm2;
class via::navigation::AIMapEffector;
class chainsaw::AIMapEffectorApplier;
class via::physics::Collider;
class chainsaw::InteractTriggerKey;
class chainsaw::InstalledMachineGunAnimationControlUnit;
class chainsaw::CheckFlagSettings;
class chainsaw::GmNPCHelicopter;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::Int32671925882501231843;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGun : public chainsaw::GmOMUnitBase {
public:
    class SystemSettings : public chainsaw::AppObjectBase {
    public:
        float _ReturnPitchZeroTime; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* _ReturnPitchZeroCurve; // 0x18
        float _EmUsePoseInterpTime; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ShootableArea : public chainsaw::AppObjectBase {
    public:
        float _Near; // 0x10
        float _Far; // 0x14
        float _YawAngleRange; // 0x18
        via::Range _PitchAngleRange; // 0x1c
    }; // Size: 0x34

    class EnemySettings : public chainsaw::AppObjectBase {
    public:
        float _FireInterval; // 0x10
        via::Float2 _HeliTargetDistance; // 0x14
        char pad_2c[0x4];
        float _WaitIntervalTime; // 0x30
        float _BarrelToTargetDirRate; // 0x34
        float _BarrelToTargetDistRate; // 0x38
        float _AutoShootCenterRange; // 0x3c
        float _ShootTargetMoveTimeMax; // 0x40
        char pad_44[0x4];
        via::userdata::UserVariablesResourceHolder* _EnemyUserVariables; // 0x48
        chainsaw::GmInstalledMachineGun::ShootableArea* _ShootableArea; // 0x50
        float _EndMoveSpeed; // 0x58
        float _PullInRange; // 0x5c
        float _PullInFindTime; // 0x60
        float _IgnorePullInTime; // 0x64
        float _SelfCancelTime; // 0x68
        float _ShootIntervalTime; // 0x6c
        chainsaw::InstalledMachineGunRankParamUserData* _RankParamUserData; // 0x70
        bool _BreakCheckEnable; // 0x78
        char pad_79[0x7];
        via::vec3 _HandOffsetLeft; // 0x80
        char pad_9c[0x10];
    }; // Size: 0xac

    class PlayerSettings : public chainsaw::AppObjectBase {
    public:
        bool _Infinite; // 0x10
        char pad_11[0x3];
        int32_t _Bullets; // 0x14
        float _FireInterval; // 0x18
        via::Range _ShootRangeH; // 0x1c
    }; // Size: 0x34

    class ContextIDComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class TargetLine : public chainsaw::AppObjectBase {
    public:
        via::vec3 _OrgPoint; // 0x10
        char pad_2c[0x4];
        via::vec3 _EndPoint; // 0x30
        char pad_4c[0x4];
        via::vec3 _Dir; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class FsmUserVariableHandle : public chainsaw::AppObjectBase {
    public:
        class MotionType__ {
        }; // Size: 0x0

        class MotionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::userdata::VariableIntHandle* _VarYawRotStage; // 0x10
        via::userdata::VariableBoolHandle* _VarYawRotMoving; // 0x18
        via::userdata::VariableBoolHandle* _VarIsShooting; // 0x20
        via::userdata::VariableBoolHandle* _VarIsIntervalWait; // 0x28
        via::userdata::VariableSingleHandle* _VarYawBlendRate; // 0x30
        via::userdata::VariableSingleHandle* _VarPitchBlendRate; // 0x38
        via::userdata::VariableBoolHandle* _VarIsGrabbed; // 0x40
        via::userdata::VariableUintHandle* _VarUserMoveState; // 0x48
        via::userdata::VariableUintHandle* _VarUserShootState; // 0x50
        via::userdata::VariableBoolHandle* _VarIsShootEndMotCancel; // 0x58
        via::userdata::VariableIntHandle* _VarMotionType; // 0x60
        via::userdata::VariableBoolHandle* _VarIsBulletFire; // 0x68
        via::userdata::VariableBoolHandle* _VarIsUnarmed; // 0x70
    }; // Size: 0x78

    class AutoControl : public chainsaw::AppObjectBase {
    public:
        class YawStageParams : public chainsaw::AppObjectBase {
        public:
            class ParamKindEnum__ {
            }; // Size: 0x0

            class ParamKindEnum : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _Kind_k__BackingField; // 0x10
            uint32_t _Stage_k__BackingField; // 0x14
            float _Radius_k__BackingField; // 0x18
        }; // Size: 0x1c

        class YawAimState__ {
        }; // Size: 0x0

        class JointKind__ {
        }; // Size: 0x0

        class YawAimState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class YawAimParams : public System::ValueType {
        public:
            via::vec3 BaseAxisX; // 0x10
            char pad_2c[0x4];
            float ActiveAngle; // 0x30
            float StartAngle; // 0x34
            float EndAngle; // 0x38
            char pad_3c[0x4];
        }; // Size: 0x40

        class JointKind : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::mat4 _BarrelOrgMat; // 0x10
        float _BarrelPitchRad; // 0x60
        float _TargetPitchRad; // 0x64
        chainsaw::RangeLerpFloat* _lerpFloat; // 0x68
        chainsaw::GmInstalledMachineGun::AutoControl::YawStageParams* _CurrentYawStage; // 0x70
        chainsaw::GmInstalledMachineGun::AutoControl::YawStageParams* _YawMoveTarget; // 0x78
        float _YawAimAngle; // 0x80
        bool _YawAimProgress; // 0x84
        char pad_85[0x3];
        int32_t _YawAimState; // 0x88
        char pad_8c[0x4];
        chainsaw::GmInstalledMachineGun::AutoControl::YawAimParams _YawAimParams; // 0x90
    }; // Size: 0xd0

    class IgnorePullInEnemy : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _ContextID; // 0x10
        float _UnregistTimeCounter; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class IgnorePullInEnemy__ {
    }; // Size: 0x0

    class InstalledMachineGunSaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        bool IsValidity; // 0x10
        char pad_11[0x3];
        int32_t Bullets; // 0x14
    }; // Size: 0x18

    class PlayerTurretShooterHandle : public chainsaw::GmTurretShooterHandle {
    }; // Size: 0x20

    class EnemyTurretShooterHandle : public chainsaw::GmTurretShooterHandle {
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass204_0 {
    public:
        char pad_0[0x10];
        float ignore_time; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass230_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInstalledMachineGun* __4__this; // 0x10
        via::GameObject* user; // 0x18
        chainsaw::CharacterHeadUpdater* head; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass242_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInstalledMachineGun* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* player; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass242_1 {
    public:
        char pad_0[0x10];
        via::Range shoot_range; // 0x10
    }; // Size: 0x28

    class __c__DisplayClass255_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerBodyUpdater* pl_updater; // 0x10
        chainsaw::GmInstalledMachineGun* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass256_0 {
    public:
        char pad_0[0x10];
        System::Action_1_via::GameObject_* successCallback; // 0x10
        via::GameObject* parent; // 0x18
        chainsaw::GmInstalledMachineGun* __4__this; // 0x20
        via::GameObject* child; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass259_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInstalledMachineGun* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        chainsaw::ContextID* user; // 0x20
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
        char pad_34[0x4];
        chainsaw::SequenceTrackUpdater* ch_seq; // 0x38
        System::Guid ch_seq_handle; // 0x40
        char pad_60[0x18];
    }; // Size: 0x78

    class __c__DisplayClass273_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInstalledMachineGun* __4__this; // 0x10
        System::Action_1_System::Boolean_* result_cb; // 0x18
    }; // Size: 0x20

    class IndividualKindEnum__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class UserKind__ {
    }; // Size: 0x0

    class YawStage__ {
    }; // Size: 0x0

    class TargetKind__ {
    }; // Size: 0x0

    class EnemyWeaponAttribute__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class EnemyManeuverRountine__ {
    }; // Size: 0x0

    class ReturnBarrelOffsetRoutine__ {
    }; // Size: 0x0

    class PlayerManeuverRoutine__ {
    }; // Size: 0x0

    class DisplayOrder__ {
    }; // Size: 0x0

    class IndividualKindEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UserKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetKind : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class EnemyManeuverRountine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReturnBarrelOffsetRoutine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerManeuverRoutine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class YawStage : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class EnemyWeaponAttribute : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _IndividualKind; // 0x90
    char pad_94[0x4];
    chainsaw::GmInstalledMachineGun::SystemSettings* _SysSettings; // 0x98
    chainsaw::GmInstalledMachineGun::EnemySettings* _EmSettings; // 0xa0
    chainsaw::GmInstalledMachineGun::PlayerSettings* _PlSettings; // 0xa8
    share::hid::Command* _Command; // 0xb0
    share::hid::KeyAssign* _KeyAssign; // 0xb8
    share::hid::ExtraCommand* _ExtraCommand; // 0xc0
    chainsaw::CheckFlagSettings::Param* _CkParamStart; // 0xc8
    chainsaw::CheckFlagSettings::Param* _CkParamBreak; // 0xd0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd8
    via::motion::MotionFsm2* _MotFsm; // 0xe0
    via::motion::Motion* _BodyMotion; // 0xe8
    chainsaw::GmOptionGmInstalledMachineGun* _Option; // 0xf0
    chainsaw::GmInstalledMachineGun::ContextIDComparer* _ContextIDComparer; // 0xf8
    chainsaw::ContextID__* _FixedUsers; // 0x100
    chainsaw::ContextID__* _IgnoreCheckTacticsTypeUsers; // 0x108
    via::navigation::AIMapEffector* _NaviCut; // 0x110
    chainsaw::AIMapEffectorApplier* _Applier; // 0x118
    via::physics::Collider* _Colliders; // 0x120
    chainsaw::ContextID* _UsePlayerCID; // 0x128
    chainsaw::CharacterContext* _UsePlayerCtx; // 0x130
    chainsaw::ContextID* _UseEnemyCID; // 0x138
    chainsaw::CharacterContext* _UseEnemyCtx; // 0x140
    chainsaw::GmInstalledMachineGunTurret* _GunTurret; // 0x148
    bool _TurretSePlay; // 0x150
    char pad_151[0xf];
    via::vec3 _TargetPos; // 0x160
    char pad_17c[0x4];
    chainsaw::InteractTriggerKey* _KeyUse; // 0x180
    char pad_188[0x8];
    via::vec3 _AttackTarget; // 0x190
    char pad_1ac[0x34];
    via::Quaternion _OrgQuatInverse; // 0x1e0
    via::Joint* _Joint01; // 0x200
    via::Joint* _Joint02; // 0x208
    via::Joint* _Joint03; // 0x210
    via::Joint* _JointCamera; // 0x218
    via::Joint* _JointMuzzle; // 0x220
    via::Joint* _Joint_Handle_L; // 0x228
    via::Joint* _Joint_Handle_R; // 0x230
    via::Joint* _BulletBelt_A; // 0x238
    via::Joint* _BulletBelt_B; // 0x240
    via::GameObject* _ChPos; // 0x248
    via::GameObject* _EmPos; // 0x250
    via::GameObject* _IconPos; // 0x258
    chainsaw::DampingQuat* _PlCtrlRot; // 0x260
    bool _RotDampingNow; // 0x268
    char pad_269[0x3];
    float _WaitShellInterval; // 0x26c
    int32_t _UserKind; // 0x270
    char pad_274[0x4];
    chainsaw::AnimationController* _AnimController; // 0x278
    chainsaw::InstalledMachineGunAnimationControlUnit* _AnimControlUnit; // 0x280
    chainsaw::TargetSensor* _TargetSonsor; // 0x288
    chainsaw::CheckFlagSettings* _OptCheckFlagSettings; // 0x290
    chainsaw::CheckFlagSettings::Param* _OptCkParamHeli; // 0x298
    chainsaw::GimmickAdaptiveFeedBackSetting* _AdaptiveFBSetting; // 0x2a0
    chainsaw::GmNPCHelicopter* _NPCHelicopter; // 0x2a8
    int32_t _Step; // 0x2b0
    int32_t _StepSubRno; // 0x2b4
    int32_t _StepPrev; // 0x2b8
    uint32_t _TargetKind; // 0x2bc
    chainsaw::PlayerBaseContext* _TargetPlContext; // 0x2c0
    via::GameObject* _TargetGO; // 0x2c8
    float _WaitIntervalCounter; // 0x2d0
    char pad_2d4[0x4];
    chainsaw::GmInstalledMachineGun::TargetLine* _TargetLine; // 0x2d8
    via::vec3 _CurrentTargetPos; // 0x2e0
    int32_t _EMBarrelRetRoutine; // 0x2fc
    int32_t _PLRoutine; // 0x300
    bool _MotSeqMoveFinished; // 0x304
    bool _MotSeqBulletFire; // 0x305
    char pad_306[0x2];
    chainsaw::GmInstalledMachineGun::FsmUserVariableHandle* _MotFSMVariables; // 0x308
    chainsaw::GmInstalledMachineGun::AutoControl* _AutoControl; // 0x310
    chainsaw::GmTurretShooterHandle* _ShooterHandle; // 0x318
    bool _IsGuidGuiOpened; // 0x320
    char pad_321[0x7];
    chainsaw::InstalledMachineGunCamera* _IMGunCamera; // 0x328
    float _PullInEnemyFindTimeCounter; // 0x330
    char pad_334[0x4];
    chainsaw::CharacterContext* _PullInEnemyCtx; // 0x338
    System::Collections::Generic::List_1_chainsaw::GmInstalledMachineGun::IgnorePullInEnemy_* _IgnorePullInEnemyList; // 0x340
    System::Collections::Generic::List_1_chainsaw::GmInstalledMachineGun::IgnorePullInEnemy_* _AddIgnorePullInEnemyList; // 0x348
    bool _IsRequestUseGimmick; // 0x350
    bool _IsRequestPullInEnemy; // 0x351
    char pad_352[0x2];
    int32_t _Rno_SetEmJack; // 0x354
    float _EmUsePoseInterpTimeCounter; // 0x358
    float _EmUsePoseInterpBeforeYaw; // 0x35c
    bool _IsEmCancelAreaInside; // 0x360
    uint8_t _EmCancelAreaContactCount; // 0x361
    char pad_362[0x2];
    int32_t _SoundDetectionType; // 0x364
    uint32_t _EnemyEquipAttr; // 0x368
    char pad_36c[0x4];
    chainsaw::Timer* _EmCancelTimer; // 0x370
    chainsaw::Timer* _EmShootIntervalTimer; // 0x378
    int32_t _RemainBullets; // 0x380
    bool _IsSelfCanceled; // 0x384
    char pad_385[0x3];
    float _BreakAwayTimeCounter; // 0x388
    float _PrevBreakAawayPitch; // 0x38c
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::Int32671925882501231843* __CostumeMeshPartsDisable_k__BackingField; // 0x390
    char pad_398[0x8];
    via::mat4 _HandleMat_L; // 0x3a0
    char pad_3f0[0x30];
    chainsaw::GmInstalledMachineGun::InstalledMachineGunSaveData* _SaveData; // 0x420
    chainsaw::PortrayalSettings* _Portrayal; // 0x428
}; // Size: 0x430
#pragma pack(pop)
