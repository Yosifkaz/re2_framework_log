#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::Ch1b7z0KnifeShellGenerator;
class chainsaw::EmGrenadeShellGeneratorCh1f7z0;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Accessor_Ch1f7z0MFsmUserVariables;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::DampingVec3;
class chainsaw::FootLockDriver;
class System::String;
class chainsaw::IkLeg2Unit;
class chainsaw::Ch1f7z0RHand;
class chainsaw::MessageSpeakerRegister;
class chainsaw::Ch1f7z0Face;
class chainsaw::Ch1f7z0BodyCostumeDriver;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1f7z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x338
    chainsaw::DampingVec3* _DampingGroundNormal_k__BackingField; // 0x340
    char pad_348[0x8];
    via::vec3 _NormalizedGroundNormal_k__BackingField; // 0x350
    char pad_36c[0x4];
    via::physics::CollisionFilterResourceHolder* _TerrainActionCollisionFilter; // 0x370
    System::String* _COGJointName; // 0x378
    chainsaw::EmGrenadeShellGeneratorCh1f7z0* _EmGrenadeShellGenerator_k__BackingField; // 0x380
    chainsaw::Ch1b7z0KnifeShellGenerator* __Ch1f7z0KnifeShellGenerator_k__BackingField; // 0x388
    System::Guid _RShieldTrackGuid_k__BackingField; // 0x390
    char pad_3b0[0x8];
    chainsaw::Ch1f7z0RHand* __RHand_k__BackingField; // 0x3b8
    chainsaw::FootLockDriver* __FootLockDriver_k__BackingField; // 0x3c0
    chainsaw::IkLeg2Unit* __IkLeg2Unit_k__BackingField; // 0x3c8
    chainsaw::MessageSpeakerRegister* __MessageSpeakerRegister_k__BackingField; // 0x3d0
    chainsaw::Ch1f7z0Face* __Face_k__BackingField; // 0x3d8
    chainsaw::Ch1f7z0BodyCostumeDriver* __CostumeDriver_k__BackingField; // 0x3e0
    char pad_3e8[0x8];
}; // Size: 0x3f0
#pragma pack(pop)
