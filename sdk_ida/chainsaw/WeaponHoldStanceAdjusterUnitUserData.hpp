#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::WeaponHoldStanceAdjusterUnitUserD12547858743454257214;
#pragma pack(push, 1)
class chainsaw::WeaponHoldStanceAdjusterUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class JointSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        float _MaxAngle; // 0x18
        float _MinAngle; // 0x1c
    }; // Size: 0x20

    class JointSetting__ {
    }; // Size: 0x0

    class CameraLookAtSetting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _OffsetVector; // 0x10
    }; // Size: 0x2c

    class SettingsWithStock : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponHoldStanceAdjusterUnitUserData::JointSetting__* _JointSettings; // 0x10
        chainsaw::WeaponHoldStanceAdjusterUnitUserData::CameraLookAtSetting* _CameraLookAtSetting; // 0x18
    }; // Size: 0x20

    class WeaponSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponHoldStanceAdjusterUnitUserData::JointSetting__* _JointSettings; // 0x18
        chainsaw::WeaponHoldStanceAdjusterUnitUserData::CameraLookAtSetting* _CameraLookAtSetting; // 0x20
        chainsaw::WeaponHoldStanceAdjusterUnitUserData::SettingsWithStock* _SettingsWithStock; // 0x28
    }; // Size: 0x30

    class WeaponSetting__ {
    }; // Size: 0x0

    class WeaponShoulderCorrectorSetting : public chainsaw::AppObjectBase {
    public:
        float _WeaponShoulderCorrectorMaxDistance; // 0x10
        float _WeaponShoulderCorrectorMinDistance; // 0x14
        float _WeaponShoulderCorrectorDelayRate; // 0x18
    }; // Size: 0x1c

    chainsaw::WeaponHoldStanceAdjusterUnitUserData::WeaponSetting__* _WeaponSettings; // 0x20
    float _WeaponLookAtOnDelayRate; // 0x28
    float _WeaponLookAtOnDelayRate_Scope; // 0x2c
    float _WeaponLookAtOffDelayRate; // 0x30
    float _LightLookAtOffDelayRate; // 0x34
    float _LightLookAtOnDelayRate; // 0x38
    float _LighttoKnifeLookAtOnDelayRate; // 0x3c
    float _WeaponLookAtOnDelayRate_LaserSight; // 0x40
    float _WeaponLookAtOnDelayRate_Reload; // 0x44
    float _WeaponLookAtOffDelayRate_RocketLauncher; // 0x48
    char pad_4c[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::WeaponHoldStanceAdjusterUnitUserD12547858743454257214* _WeaponSettingsDict; // 0x50
}; // Size: 0x58
#pragma pack(pop)
