#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec2.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::Equipment;
class chainsaw::HumanRetargetUnitUserData;
class chainsaw::DampingFloat;
class via::motion::Motion;
class via::motion::Chain;
class chainsaw::AttackStanceAdjusterUnit;
class chainsaw::FeatureBankruptcyControl;
class via::Transform;
class via::motion::RetargetRig;
class chainsaw::RetargetParameter;
class chainsaw::RetargetMotionAppendSettings;
class DynamicFeatureInfo__;
class chainsaw::RetargetInterpolationInfo;
class chainsaw::CoefManager;
class System::Collections::Generic::Dictionary_2_chainsaw::RetargetDefine::DynamicFeatureID_chainsaw::HumanRetar2877840496479058830;
#pragma pack(push, 1)
class chainsaw::HumanRetargetUnit : public chainsaw::AnimationControlUnit {
public:
    class FeatureRandomRates : public chainsaw::AppObjectBase {
    public:
        float _RandomRightArmRate_k__BackingField; // 0x10
        float _RandomLeftArmRate_k__BackingField; // 0x14
        float _RandomHipRate_k__BackingField; // 0x18
        float _RandomSpineRate_k__BackingField; // 0x1c
        float _RandomChestRate_k__BackingField; // 0x20
        float _RandomMotionSpeedRate_k__BackingField; // 0x24
    }; // Size: 0x28

    class DynamicFeatureTargetInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::DampingFloat* _Value_k__BackingField; // 0x10
        bool _Disabled_k__BackingField; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class DynamicFeatureTargetInfo__ {
    }; // Size: 0x0

    class DamageRatePair : public chainsaw::AppObjectBase {
    public:
        float _Left; // 0x10
        float _Right; // 0x14
        int32_t _Count; // 0x18
        float _HitPointRatio; // 0x1c
        float _BrokenRate; // 0x20
        bool _IsUseLarger; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    chainsaw::HumanRetargetUnit::FeatureRandomRates* _FeatureRandomRate; // 0x50
    bool _IsDefaultDominatnHand; // 0x58
    bool _AutoIkScaling_k__BackingField; // 0x59
    bool _WeaponEnabled; // 0x5a
    char pad_5b[0x1];
    int32_t _CurrentWeapon; // 0x5c
    int32_t _PrevWeapon; // 0x60
    char pad_64[0x4];
    chainsaw::DampingFloat* _WeaponReflectionRateDamping; // 0x68
    bool _PresetIDEnabled; // 0x70
    char pad_71[0x3];
    uint32_t _CurrentPresetID; // 0x74
    float _CurrentCrazy; // 0x78
    uint32_t _CurrentCategoryID; // 0x7c
    chainsaw::CharacterBodyUpdater* _OwnerBodyUpdater; // 0x80
    chainsaw::Equipment* _OwnerEquipment; // 0x88
    via::motion::Motion* _Motion; // 0x90
    via::Transform* _Transform; // 0x98
    via::motion::RetargetRig* _RetargetRig; // 0xa0
    via::motion::Chain* _Chain; // 0xa8
    chainsaw::AttackStanceAdjusterUnit* _AttackStanceAdjusterUnit; // 0xb0
    bool _HasAttackStance; // 0xb8
    bool _UnitSetUpped; // 0xb9
    char pad_ba[0x2];
    int32_t TargetMotionLayerNo; // 0xbc
    float BodyScale; // 0xc0
    bool _CalcWithoutCogJoint; // 0xc4
    char pad_c5[0x3];
    float SmoothingRate; // 0xc8
    uint32_t _DisabledFeatureGroup; // 0xcc
    uint32_t _DisabledFeatureGroupForWeapon; // 0xd0
    char pad_d4[0x4];
    chainsaw::RetargetParameter* Parameter; // 0xd8
    chainsaw::FeatureBankruptcyControl* _FeatureBackruptcyControl; // 0xe0
    chainsaw::RetargetMotionAppendSettings* _MotionAppendSettings; // 0xe8
    chainsaw::RetargetDefine::DynamicFeatureInfo__* _DynamicFeatures; // 0xf0
    float _MotionSpeed; // 0xf8
    float _MotionBaseSpeed; // 0xfc
    float _InterpolationCoef_k__BackingField; // 0x100
    float DisabledCoef; // 0x104
    float OldDisabledCoef; // 0x108
    uint32_t _OldDisabledFeatureGroup; // 0x10c
    via::Quaternion _BeforeHipRotation; // 0x110
    via::vec3 _CogPosScale; // 0x130
    char pad_14c[0x4];
    via::vec3 _HipRotScale; // 0x150
    char pad_16c[0x4];
    via::Quaternion _HeadRotOffset; // 0x170
    int32_t _SpineJointCount; // 0x190
    char pad_194[0xc];
    via::Quaternion _SpineRotOffset; // 0x1a0
    via::Quaternion _ChestRotOffset; // 0x1c0
    via::vec3 _LeftFootPosOffset; // 0x1e0
    char pad_1fc[0x4];
    via::Quaternion _LeftFootRotOffset; // 0x200
    float _LeftKneeAimRot; // 0x220
    char pad_224[0xc];
    via::vec3 _RightFootPosOffset; // 0x230
    char pad_24c[0x4];
    via::Quaternion _RightFootRotOffset; // 0x250
    float _RightKneeAimRot; // 0x270
    char pad_274[0xc];
    via::Quaternion _LeftShoulderRotOffset; // 0x280
    via::Quaternion _LeftArmRotOffset; // 0x2a0
    via::Quaternion _LeftForeArmRotOffset; // 0x2c0
    via::Quaternion _LeftHandRotOffset; // 0x2e0
    via::Quaternion _RightShoulderRotOffset; // 0x300
    via::Quaternion _RightUpperArmRotOffset; // 0x320
    via::Quaternion _RightLowerArmRotOffset; // 0x340
    via::Quaternion _RightHandRotOffset; // 0x360
    via::vec3 _LeftFootIkScale; // 0x380
    char pad_39c[0x4];
    bool _IsFirstUpdate; // 0x3a0
    bool _DynamicFeatureUpdate; // 0x3a1
    char pad_3a2[0x2];
    float _LeftFootHeight; // 0x3a4
    float _RightFootHeight; // 0x3a8
    char pad_3ac[0x4];
    chainsaw::RetargetInterpolationInfo* _RetargetInterpolationInfo; // 0x3b0
    chainsaw::CoefManager* _CoefMgr; // 0x3b8
    chainsaw::HumanRetargetUnitUserData* _UserData; // 0x3c0
    bool Damaged; // 0x3c8
    char pad_3c9[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::RetargetDefine::DynamicFeatureID_chainsaw::HumanRetar2877840496479058830* DynamicFeatureTargetDic; // 0x3d0
    float _BlendRate; // 0x3d8
    bool _prevToRetarget_k__BackingField; // 0x3dc
    char pad_3dd[0x3];
}; // Size: 0x3e0
#pragma pack(pop)
