#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class chainsaw::Equipment;
class System::Collections::Generic::List_1_chainsaw::EnemyAimRangedWeaponAnimationControlUnit::JointControl_;
class chainsaw::EnemyHeadUpdater;
class CheckAngle;
class chainsaw::Arms;
class WeaponCorrectorSetting;
#pragma pack(push, 1)
class chainsaw::EnemyAimRangedWeaponAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    class JointControl : public chainsaw::AppObjectBase {
    public:
        uint32_t _JointNameHash_k__BackingField; // 0x10
        float _MaxRad_k__BackingField; // 0x14
        float _MinRad_k__BackingField; // 0x18
        float _RotateRate_k__BackingField; // 0x1c
        via::Joint* _Joint_k__BackingField; // 0x20
        bool _Finish_k__BackingField; // 0x28
        char pad_29[0x3];
        float _CurrentRad_k__BackingField; // 0x2c
        float _CurrentShoulderRadX_k__BackingField; // 0x30
        float _CurrentShoulderRadY_k__BackingField; // 0x34
    }; // Size: 0x38

    class JointControl__ {
    }; // Size: 0x0

    class WeaponFrontAxisType__ {
    }; // Size: 0x0

    class WeaponFrontAxisType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ControlRadThreshold; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::EnemyAimRangedWeaponAnimationControlUnit::JointControl_* _JointControlList_k__BackingField; // 0x58
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x60
    chainsaw::Arms* _Weapon_k__BackingField; // 0x68
    chainsaw::Equipment* _Equipment_k__BackingField; // 0x70
    char pad_78[0x8];
    via::vec3 _CurrentLeftHandOffsetPosition_k__BackingField; // 0x80
    char pad_9c[0x14];
    chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::WeaponCorrectorSetting* _CurrentWeaponCorrectorParam_k__BackingField; // 0xb0
    chainsaw::EnemyAimRangedWeaponAnimationControlUnitUserData::CheckAngle* _CheckLimitAngle_k__BackingField; // 0xb8
    int32_t _CurrentWeaponID; // 0xc0
    int32_t _CurrentWeaponFrontAxis; // 0xc4
    char pad_c8[0x8];
    via::vec3 _AimingPosition; // 0xd0
    char pad_ec[0x4];
    System::Nullable_1_via::vec3_ _TargetPos; // 0xf0
    char pad_12c[0x4];
}; // Size: 0x130
#pragma pack(pop)
