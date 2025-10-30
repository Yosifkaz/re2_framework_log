#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::MessageSpeakerRegister;
class via::physics::CollisionFilterResourceHolder;
class via::GameObject;
class chainsaw::Ch1b7z0BodyCostumeDriver;
class System::String;
class chainsaw::FootLockDriver;
class chainsaw::Accessor_Ch1b7z0MFsmUserVariables;
class chainsaw::DampingFloat;
class chainsaw::IkLeg2Unit;
class chainsaw::EmGrenadeShellGeneratorCh1b7z0;
class chainsaw::EmGrenadeBombShellGeneratorCh1b7z0;
class chainsaw::Ch1b7z0KnifeShellGenerator;
class chainsaw::Ch1b7z0DummyArrow;
class chainsaw::Ch1b7z0Gun;
class chainsaw::DampingRangeFloat;
class chainsaw::IShellGeneratorOwner;
class chainsaw::Ch1b7z0ArrowGenerator;
class chainsaw::Ch1b7z0Face;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::SettingActionTimerParam_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::MessageSpeakerRegister* __MessageSpeakerRegister_k__BackingField; // 0x338
    chainsaw::Accessor_Ch1b7z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x340
    chainsaw::DampingFloat* __DampingKnifeAddRotationRate_k__BackingField; // 0x348
    bool __PlayerLow_k__BackingField; // 0x350
    char pad_351[0x3];
    float __tmpTreeMulAddBlendRate_k__BackingField; // 0x354
    float __TrackTreeMulAddBlendRate_k__BackingField; // 0x358
    bool __TrackDisableParry_k__BackingField; // 0x35c
    bool __tmpTrackDisableParry_k__BackingField; // 0x35d
    char pad_35e[0x2];
    uint32_t __TrackBodyStateFlag_k__BackingField; // 0x360
    uint32_t __BodyStateFlag_k__BackingField; // 0x364
    chainsaw::FootLockDriver* __FootLockDriver_k__BackingField; // 0x368
    chainsaw::IkLeg2Unit* __IkLeg2Unit_k__BackingField; // 0x370
    char pad_378[0x8];
    via::vec3 _NormalizedGroundNormal_k__BackingField; // 0x380
    char pad_39c[0x4];
    via::physics::CollisionFilterResourceHolder* _TerrainActionCollisionFilter; // 0x3a0
    System::String* _COGJointName; // 0x3a8
    chainsaw::EmGrenadeShellGeneratorCh1b7z0* _EmGrenadeShellGenerator_k__BackingField; // 0x3b0
    chainsaw::EmGrenadeBombShellGeneratorCh1b7z0* _EmGBGrenadeShellGenerator_k__BackingField; // 0x3b8
    chainsaw::Ch1b7z0KnifeShellGenerator* __Ch1b7z0KnifeShellGenerator_k__BackingField; // 0x3c0
    chainsaw::Ch1b7z0DummyArrow* __DummyArrow_k__BackingField; // 0x3c8
    chainsaw::IShellGeneratorOwner* _DummyArrowOwnerInterface; // 0x3d0
    chainsaw::Ch1b7z0ArrowGenerator* _DummyArrowShellGenerator; // 0x3d8
    chainsaw::Ch1b7z0Gun* _DummyArrowArms; // 0x3e0
    via::GameObject* _wp5407Object; // 0x3e8
    via::GameObject* _wp5408Object; // 0x3f0
    bool _EnableGun; // 0x3f8
    char pad_3f9[0x7];
    System::Guid _StepManagerTrackGuid_k__BackingField; // 0x400
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x420
    chainsaw::Ch1b7z0Face* __Face_k__BackingField; // 0x428
    bool _IsOpenedSmallGui; // 0x430
    bool _IsOpenedLargeGui; // 0x431
    char pad_432[0x2];
    uint32_t _AreaInfo; // 0x434
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::SettingActionTimerParam_* _SettingActionTimerAreaInfo; // 0x438
    float _EnableAddFireAnimationTimer; // 0x440
    float _SwayIntervalTimer; // 0x444
    chainsaw::Ch1b7z0BodyCostumeDriver* __CostumeDriver_k__BackingField; // 0x448
    System::Guid _ExpressionEventId; // 0x450
}; // Size: 0x470
#pragma pack(pop)
