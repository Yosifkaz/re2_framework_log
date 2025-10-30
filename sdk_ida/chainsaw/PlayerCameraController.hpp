#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\TwirlerCameraControllerRoot.hpp"
class SettingInfo;
class chainsaw::PlayerBaseContext;
class chainsaw::Timer;
class chainsaw::CharacterContext;
class chainsaw::PlayerCameraController;
class chainsaw::PlayerHeadUpdater;
class chainsaw::DampingFloat;
class System::Func_1_via::Range_;
class chainsaw::DampingVec3;
class chainsaw::CameraRecoilParam;
class chainsaw::DampingQuat;
class chainsaw::PlayerWallHitChecker;
class chainsaw::PlayerCameraPositionSetting;
class chainsaw::PlayerCameraOverrideSettingUserData;
class System::Object;
class chainsaw::PlayerCameraStateParam;
class chainsaw::CameraInterpolationParam;
class LookAtParam;
class via::GameObject;
class chainsaw::AsyncCastRays;
class chainsaw::WeaponHandShakeParam;
class System::Func_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::PlayerCameraController : public chainsaw::TwirlerCameraControllerRoot {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass186_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerCameraController* __4__this; // 0x10
        chainsaw::PlayerCameraForceTwirlerUserData::SettingInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass198_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass239_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerCameraController* __4__this; // 0x10
        chainsaw::PlayerBaseContext* playerContext; // 0x18
        chainsaw::PlayerHeadUpdater* playerHead; // 0x20
    }; // Size: 0x28

    class CastRayKey__ {
    }; // Size: 0x0

    class LockOnState__ {
    }; // Size: 0x0

    class PushState__ {
    }; // Size: 0x0

    class LockOnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PushState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerWallHitChecker* _TargetWallHitChecter_k__BackingField; // 0x148
    chainsaw::PlayerCameraPositionSetting* _PlayerPositionSetting_k__BackingField; // 0x150
    chainsaw::PlayerCameraOverrideSettingUserData* _OverrideUserData_k__BackingField; // 0x158
    System::Object* OverrideLockObj; // 0x160
    chainsaw::PlayerCameraOverrideSettingUserData* _PrevOverrideUserData_k__BackingField; // 0x168
    chainsaw::PlayerCameraForceTwirlerUserData::SettingInfo* _ForceTwirlerInfo_k__BackingField; // 0x170
    chainsaw::PlayerCameraStateParam* _CurrentStateParam; // 0x178
    chainsaw::PlayerCameraStateParam* _OldStateParam; // 0x180
    chainsaw::CameraInterpolationParam* _Param; // 0x188
    chainsaw::DampingVec3* _DampingCameraPos; // 0x190
    chainsaw::DampingFloat* _DampingGazeDistance; // 0x198
    float _DampingAngle; // 0x1a0
    char pad_1a4[0x4];
    chainsaw::DampingFloat* _AvoidRate; // 0x1a8
    bool _UpdatePause; // 0x1b0
    char pad_1b1[0x7];
    chainsaw::Timer* _UpdatePauseTimer; // 0x1b8
    chainsaw::DampingVec3* _SyncCameraPosition; // 0x1c0
    chainsaw::DampingQuat* _SyncCameraRotation; // 0x1c8
    float _SyncCameraFOV; // 0x1d0
    char pad_1d4[0x4];
    via::GameObject* _CurrentParentGameObject; // 0x1d8
    uint32_t _OverridePriority; // 0x1e0
    float _ForceTwirlerTime; // 0x1e4
    float _OldForceTwirlerTime; // 0x1e8
    bool _ReturningFromForceTwirler; // 0x1ec
    char pad_1ed[0x3];
    chainsaw::DampingFloat* _ReturningFromForceDamping; // 0x1f0
    bool _IsAdjustAimPosition; // 0x1f8
    char pad_1f9[0x7];
    via::vec3 _AimStartPosition; // 0x200
    char pad_21c[0x4];
    via::vec3 _AimHitPosition; // 0x220
    char pad_23c[0x4];
    float _IgnoreOverLength; // 0x240
    char pad_244[0x4];
    chainsaw::CameraRecoilParam* _RecoilParam; // 0x248
    chainsaw::Timer* _RecoilTimer; // 0x250
    chainsaw::AsyncCastRays* _CastRays; // 0x258
    float _CastRayLength; // 0x260
    bool _IsRequestCastRay; // 0x264
    bool _IsHitEnemy; // 0x265
    char pad_266[0x2];
    via::GameObject* _HitEnemyGameObject_k__BackingField; // 0x268
    chainsaw::CharacterContext* _HitEnemyContext_k__BackingField; // 0x270
    bool _IsHitDeadEnemy; // 0x278
    char pad_279[0x3];
    int32_t _LockOnState; // 0x27c
    via::vec3 _LockOnPosition; // 0x280
    char pad_29c[0x4];
    chainsaw::WeaponHandShakeParam* _OverrideHandShakeParam; // 0x2a0
    int32_t _HandShakeWeaponID; // 0x2a8
    char pad_2ac[0x4];
    chainsaw::DampingVec3* _HandShakeAngle; // 0x2b0
    chainsaw::Timer* _HandShakeTimer; // 0x2b8
    float _OldRSOffset; // 0x2c0
    float _RSOffsetLerp; // 0x2c4
    float _SpeedAtFovMin; // 0x2c8
    float _SpeedAtFovMax; // 0x2cc
    bool _EnableCorrection; // 0x2d0
    char pad_2d1[0xf];
    via::vec3 _CorrectionEndPosition; // 0x2e0
    char pad_2fc[0x4];
    via::vec3 _LastCorrectLocalPos; // 0x300
    char pad_31c[0x4];
    via::vec3 _OriginalCorrectionEndLocalPosition; // 0x320
    char pad_33c[0x4];
    bool _IsHitTerrainRay; // 0x340
    char pad_341[0x7];
    chainsaw::DampingFloat* _DoorDamping; // 0x348
    bool _ChangedCamera; // 0x350
    char pad_351[0x7];
    chainsaw::AppEventCamera::LookAtParam* _ReservedLookAtSetting; // 0x358
    System::Func_1_System::Single_* _OverrideResetAngleYawDelegate; // 0x360
    System::Func_1_via::Range_* _OverrideYawRangeDelegate; // 0x368
    bool _EnableDamageCorrection; // 0x370
    bool _CanDamageCorrection; // 0x371
    char pad_372[0x2];
    float _MaxCorrectionAngle; // 0x374
    chainsaw::DampingFloat* _DampingDamageCorrection; // 0x378
}; // Size: 0x380
#pragma pack(pop)
