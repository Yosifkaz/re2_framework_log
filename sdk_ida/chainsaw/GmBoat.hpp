#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::Ch1f1z0HeadUpdater;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::StageIdentifier;
class System::Collections::Generic::List_1_chainsaw::GmBoat::ReplaceStageInfo_;
class chainsaw::BoatFeedbackUserdata;
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class chainsaw::BoatFeedback;
class chainsaw::InteractTrigger;
class MotionTickParam;
class chainsaw::AnimationController;
class via::effect::script::ObjectEffectManager;
class chainsaw::ClapperboardSettings;
class chainsaw::BoatParamData;
class chainsaw::CheckFlagInfo__;
class EffectParam;
class via::render::Mesh;
class chainsaw::SoundBoatContainer;
class share::hid::KeyAssign;
class chainsaw::GmBoat;
class chainsaw::BoatCrewPL;
class chainsaw::MotionJackSupplier;
class via::physics::Colliders;
class chainsaw::Ch1f1z0SpawnParam;
class CameraParam;
class via::motion::Motion;
class via::motion::MotionFsm2;
class WaveParam;
class chainsaw::PortrayalSettings;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::GmWave;
class chainsaw::InteractTriggerKey;
class chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables;
class Handle;
class via::physics::RequestSetCollider;
class chainsaw::BoatBattleData;
class chainsaw::GmBoatMapParam;
class share::hid::ExtraCommand;
class BoatParam;
class ShakeParam;
class OutForceParam;
class UserVariablesParam;
class ConvParam;
class DellagoBattleParam;
class ConvParam;
class via::physics::CharacterController;
class chainsaw::PierData;
class via::Joint;
class share::hid::Command;
#pragma pack(push, 1)
class chainsaw::GmBoat : public chainsaw::GmOMUnitBase {
public:
    class BoatCameraTarget : public chainsaw::AppBehaviorBase {
    public:
        via::GameObject* _ViewPoint; // 0x50
    }; // Size: 0x58

    class KeyInteractAngle : public chainsaw::AppObjectBase {
    public:
        float Yaw; // 0x10
        float Range; // 0x14
    }; // Size: 0x18

    class ReplaceStageInfo : public via::clr::ManagedObject {
    public:
        int32_t CheckStageID; // 0x10
        int32_t CheckAreaID; // 0x14
        chainsaw::StageIdentifier* ReplaceStage; // 0x18
    }; // Size: 0x20

    class ReplaceStageInfo__ {
    }; // Size: 0x0

    class StageLoadInfo : public via::clr::ManagedObject {
    public:
        chainsaw::StageIdentifier* DefaultStage; // 0x10
        System::Collections::Generic::List_1_chainsaw::StageID_* CandidateStageList; // 0x18
        System::Collections::Generic::List_1_chainsaw::GmBoat::ReplaceStageInfo_* ReplaceStageList; // 0x20
    }; // Size: 0x28

    class ReturnPortInfo : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0xf];
        via::vec3 PierPos; // 0x20
        char pad_3c[0x4];
        via::vec3 PierVec; // 0x40
        char pad_5c[0x4];
        float PierYaw; // 0x60
        float PierDegY; // 0x64
        char pad_68[0x8];
        via::vec3 BoatTrans; // 0x70
        char pad_8c[0x4];
        via::vec3 PlayerWerpPos; // 0x90
        char pad_ac[0x4];
    }; // Size: 0xb0

    class StatusSetting : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        chainsaw::CheckFlagInfo__* CheckFlags; // 0x18
        int32_t Logic; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class BoatSaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        bool IsSaveData; // 0x10
        char pad_11[0xf];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c__DisplayClass387_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBoat* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class BOATSTEP__ {
    }; // Size: 0x0

    class BOATTYPE__ {
    }; // Size: 0x0

    class EffectType__ {
    }; // Size: 0x0

    class BOATTYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BOATSTEP : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _DelLagoPullDistance; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _RefMotionJack; // 0x98
    via::render::Mesh* _Mesh; // 0xa0
    via::physics::Colliders* _RefCollider; // 0xa8
    via::effect::script::ObjectEffectManager* _Effect; // 0xb0
    via::motion::Motion* _Motion; // 0xb8
    via::motion::MotionFsm2* _MotionFsm2; // 0xc0
    chainsaw::SoundBoatContainer* _SoundContainer; // 0xc8
    chainsaw::PortrayalSettings* _Portrayal; // 0xd0
    chainsaw::AnimationController* _AnimController; // 0xd8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xe0
    chainsaw::CharacterDynamicMotionBankAttacher* _MotionBankAttacher; // 0xe8
    chainsaw::GmBoat::BoatCameraTarget* _RefCameraTarget; // 0xf0
    chainsaw::InteractTriggerKey* _KeyRide; // 0xf8
    chainsaw::InteractTriggerKey* _KeyGetOff; // 0x100
    via::GameObject* _Item; // 0x108
    via::GameObject* _User; // 0x110
    chainsaw::BoatCrewPL* _CrewPL; // 0x118
    chainsaw::MotionJackSupplier::Handle* _CrewPLJackHandle; // 0x120
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x128
    System::Guid _SequenceHandle; // 0x130
    chainsaw::BoatParamData* _BoatParamData; // 0x150
    chainsaw::BoatBattleData* _BoatBattleData; // 0x158
    chainsaw::GmBoat::KeyInteractAngle* _GasolineTankInteractAngle; // 0x160
    chainsaw::GmBoat::KeyInteractAngle* _RideOnLInteractAngle; // 0x168
    chainsaw::GmBoat::KeyInteractAngle* _RideOnRInteractAngle; // 0x170
    chainsaw::GmBoatMapParam* _BoatMapParam; // 0x178
    chainsaw::GmBoat::StageLoadInfo* _StageInfo; // 0x180
    int32_t _Hp; // 0x188
    int32_t _MaxHp; // 0x18c
    chainsaw::BoatParamData::BoatParam* _BoatParam; // 0x190
    chainsaw::BoatParamData::ShakeParam* _ShakeParam; // 0x198
    chainsaw::BoatParamData::OutForceParam* _OutForceParam; // 0x1a0
    chainsaw::BoatParamData::WaveParam* _WaveParam; // 0x1a8
    chainsaw::BoatParamData::EffectParam* _EffectParam; // 0x1b0
    chainsaw::BoatParamData::CameraParam* _CameraParam; // 0x1b8
    chainsaw::BoatParamData::UserVariablesParam* _UserVariablesParam; // 0x1c0
    chainsaw::BoatParamData::ConvParam* _ConvParam; // 0x1c8
    chainsaw::BoatParamData::MotionTickParam* _MotionTickParam; // 0x1d0
    chainsaw::BoatBattleData::DellagoBattleParam* _DelLagoBattleParam; // 0x1d8
    chainsaw::BoatBattleData::ConvParam* _DelLagoConvParam; // 0x1e0
    bool _EngineControl; // 0x1e8
    char pad_1e9[0x7];
    via::GameObjectRef _waterObject; // 0x1f0
    via::vec3 _GasolineGaugeMin; // 0x220
    char pad_23c[0x4];
    float _ReturnPortFadeOutTime; // 0x240
    float _ReturnPortFadeInTime; // 0x244
    float _ReturnPortFadeInWaitTime; // 0x248
    float _ReturnPortFadeInWaitTimer; // 0x24c
    chainsaw::PierData* _PierData; // 0x250
    chainsaw::GmBoat::ReturnPortInfo* _ReturnPortInfo; // 0x258
    bool _GPUClothRestart; // 0x260
    bool _IsCampaignJump; // 0x261
    char pad_262[0x6];
    chainsaw::GmBoat::StatusSetting* _StandbySetting; // 0x268
    chainsaw::GmBoat::StatusSetting* _RunSetting; // 0x270
    chainsaw::GmBoat::StatusSetting* _StopSetting; // 0x278
    chainsaw::HitController* _HitController; // 0x280
    char pad_288[0x8];
    via::vec3 _WorldBoatPos; // 0x290
    char pad_2ac[0x4];
    via::GameObject* _BoatMeshObject; // 0x2b0
    via::Joint* _BoatEngineJoint; // 0x2b8
    via::Joint* _PropellerJoint; // 0x2c0
    via::Joint* _RopeJoint; // 0x2c8
    via::Joint* _PutInJoint; // 0x2d0
    int32_t _BoatStep; // 0x2d8
    float _PropellerRotZ; // 0x2dc
    via::vec3 _boatWaveLook; // 0x2e0
    char pad_2fc[0x4];
    float _waveDelayRate; // 0x300
    float _Length; // 0x304
    float _Beside; // 0x308
    bool _KeyFront; // 0x30c
    bool _PreKeyFront; // 0x30d
    char pad_30e[0x2];
    float _Speed; // 0x310
    float _FixedSpeed; // 0x314
    bool _IsEngineActive; // 0x318
    char pad_319[0x3];
    float _Power; // 0x31c
    via::vec3 _Rotation; // 0x320
    char pad_33c[0x4];
    via::vec3 _BoatLook; // 0x340
    char pad_35c[0x34];
    bool _WallHit; // 0x390
    char pad_391[0x3];
    float _Gravity; // 0x394
    float _GravityYRate; // 0x398
    float _GravityY; // 0x39c
    float _GravityYTmp; // 0x3a0
    char pad_3a4[0xc];
    via::vec3 _GravityVec; // 0x3b0
    float _HoppingSkyY; // 0x3cc
    float _HoppingPowerRate; // 0x3d0
    char pad_3d4[0x4];
    chainsaw::GmWave* _refGmWave; // 0x3d8
    int32_t _BoatType; // 0x3e0
    int32_t _BoatTypeBefore; // 0x3e4
    via::physics::CharacterController* _boatCharacterController; // 0x3e8
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x3f0
    uint32_t _AttackCollisionID; // 0x3f8
    uint32_t _PressCollisionID; // 0x3fc
    chainsaw::Ch1f1z0SpawnParam* _DelLagoSpawnParam; // 0x400
    via::GameObject* _DelLagoObject; // 0x408
    chainsaw::Ch1f1z0HeadUpdater* _DelLagoHeadUpdater; // 0x410
    bool _IsSearchEvent; // 0x418
    bool _IsDiePhase; // 0x419
    char pad_41a[0x6];
    via::GameObject* _DelLagoRopePointObject; // 0x420
    via::GameObject* _AttackOwnerDebri; // 0x428
    bool _DellagoBattle; // 0x430
    char pad_431[0x3];
    int32_t _DamageState; // 0x434
    char pad_438[0x8];
    via::vec3 _MoterPos; // 0x440
    char pad_45c[0x4];
    float _PulledPosRate; // 0x460
    float _PulledSpeedRate; // 0x464
    int32_t _EffectType; // 0x468
    char pad_46c[0x4];
    via::vec3 _OutForce; // 0x470
    char pad_48c[0x4];
    chainsaw::GmBoat::BoatSaveData* _SaveData; // 0x490
    char pad_498[0x8];
    via::vec3 _GameObjectPos; // 0x4a0
    char pad_4bc[0x4];
    bool _AnimationControlAfter_Boat; // 0x4c0
    bool _AnimationControlAfter_PutInGasoline; // 0x4c1
    char pad_4c2[0x6];
    chainsaw::Accessor_Ch1f1z0BoatGmFsmUserVariables* _Variables; // 0x4c8
    uint32_t _CrashType; // 0x4d0
    bool _Crash; // 0x4d4
    char pad_4d5[0x3];
    share::hid::Command* _Command; // 0x4d8
    share::hid::KeyAssign* _KeyAssign; // 0x4e0
    share::hid::ExtraCommand* _ExtraCommand; // 0x4e8
    float _FreeBoatMoveAccel; // 0x4f0
    float _FreeBoatMoveBack; // 0x4f4
    float _Pad_AxisLX; // 0x4f8
    float _Pad_AxisLY; // 0x4fc
    int32_t _GameRank; // 0x500
    float _NotThrowConvTimer; // 0x504
    bool _NotThrowConv; // 0x508
    bool _DyingConv; // 0x509
    char pad_50a[0x6];
    System::Guid _MessageID_cp13_2009; // 0x510
    System::Guid _MessageID_cp22_0043; // 0x530
    chainsaw::BoatFeedbackUserdata* _FeedbackSetting; // 0x550
    int32_t _OldStageHash; // 0x558
    bool _IsSearchEventFirstDamage; // 0x55c
    bool _BattleEndPlayerPositionSet; // 0x55d
    char pad_55e[0x2];
    float ChangeFrame; // 0x560
    float EventCameraSwitchFrame; // 0x564
    bool _IsEvent; // 0x568
    bool _IsChangeLastCut; // 0x569
    bool _IsAfterEvent; // 0x56a
    char pad_56b[0x1];
    int32_t _AfterEventCount; // 0x56c
    float _LastY; // 0x570
    char pad_574[0xc];
}; // Size: 0x580
#pragma pack(pop)
