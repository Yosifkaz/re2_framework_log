#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch6CommonBodyUpdater.hpp"
class chainsaw::PlayerBodyPartsCutDriver;
class chainsaw::PlayerCameraOverrideSettingUserData;
class chainsaw::CharacterBodyHitDriver;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch6i2z0BodyUpdater : public chainsaw::Ch6CommonBodyUpdater {
public:
    uint32_t _Priority; // 0x528
    char pad_52c[0x4];
    chainsaw::PlayerCameraOverrideSettingUserData* _UserData; // 0x530
    char pad_538[0x8];
    via::vec3 RightHandRotOffset; // 0x540
    char pad_55c[0x4];
    bool __Ch1f7Transform_k__BackingField; // 0x560
    bool __preCh1f7Transform_k__BackingField; // 0x561
    char pad_562[0x2];
    int32_t _ZoneType; // 0x564
    chainsaw::PlayerBodyPartsCutDriver* _PartsCutDriver_k__BackingField; // 0x568
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x570
    via::Joint* _RightHand; // 0x578
    via::Joint* _RightForearm; // 0x580
    via::Joint* _upperArm_k__BackingField; // 0x588
    via::Joint* _rHandJoint_k__BackingField; // 0x590
    via::Joint* _lHandJoint_k__BackingField; // 0x598
    float _armReach_k__BackingField; // 0x5a0
    bool _RegisteredAnimationControlEvent_k__BackingField; // 0x5a4
    char pad_5a5[0xb];
}; // Size: 0x5b0
#pragma pack(pop)
