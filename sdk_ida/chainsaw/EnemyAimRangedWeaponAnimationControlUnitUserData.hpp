#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::EnemyAimRangedWeaponAnimationCont13462032166482276590;
#pragma pack(push, 1)
class chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class JointSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        float _MaxAngle; // 0x18
        float _MinAngle; // 0x1c
        float _RotateRate; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class JointSetting__ {
    }; // Size: 0x0

    class CheckAngle : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleDeg; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class WeaponCorrectorSetting : public chainsaw::AppObjectBase {
    public:
        via::Range _EnableDistance; // 0x10
        chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::CheckAngle* _checkLimitAngle; // 0x28
    }; // Size: 0x30

    class WeaponSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        int32_t _WeaponFrontAxis; // 0x14
        chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::JointSetting__* _JointSettings; // 0x18
        via::vec3 _LeftHandOffsetPosition; // 0x20
        char pad_3c[0x14];
        chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::WeaponCorrectorSetting* _WeaponShoulderCorrectorSetting; // 0x50
        char pad_58[0x18];
    }; // Size: 0x70

    class WeaponSetting__ {
    }; // Size: 0x0

    chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::WeaponSetting__* _WeaponSettings; // 0x20
    float _WeaponLookAtOnDelayRate; // 0x28
    float _WeaponLookAtOffDelayRate; // 0x2c
    float _DebugAxisYAngle; // 0x30
    char pad_34[0xc];
    via::vec3 _DebugPositionLHandJoint; // 0x40
    char pad_5c[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::EnemyAimRangedWeaponAnimationCont13462032166482276590* _WeaponSettingsDict; // 0x60
    char pad_68[0x8];
}; // Size: 0x70
#pragma pack(pop)
