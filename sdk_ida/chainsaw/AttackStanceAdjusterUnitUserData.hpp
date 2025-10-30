#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
class System::String;
#pragma pack(push, 1)
class chainsaw::AttackStanceAdjusterUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class JointSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        float _MaxAngle; // 0x18
        float _MinAngle; // 0x1c
    }; // Size: 0x20

    class JointSetting__ {
    }; // Size: 0x0

    class AttackSetting : public chainsaw::AppObjectBase {
    public:
        class JointControlType__ {
        }; // Size: 0x0

        class JointControlType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting__* _JointSettings; // 0x10
        int32_t _PitchJointControlTypeSetting; // 0x18
        char pad_1c[0x4];
        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting__* _YawLookAtJointSettings; // 0x20
        int32_t _YawJointControlTypeSetting; // 0x28
        bool _YawLookAtFreeRange; // 0x2c
        char pad_2d[0x3];
        float _YawBlindPointThreshold; // 0x30
        float _LookAtDampingRate; // 0x34
        float _LookAtDampingTime; // 0x38
        bool _DebugTargetPosition; // 0x3c
        char pad_3d[0x3];
        float _DefaultPitchOnFrame; // 0x40
        float _DefaultPitchOffFrame; // 0x44
        float _DefaultYawOnFrame; // 0x48
        float _DefaultYawOffFrame; // 0x4c
        float _YawFollowSpeed; // 0x50
        float _PitchFollowSpeed; // 0x54
        System::String* _LookJoint; // 0x58
        bool _IsReduceBlendRateByLookAtBlendRate; // 0x60
        char pad_61[0x7];
    }; // Size: 0x68

    class OverrideSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting__* _JointSettings; // 0x10
        chainsaw::AttackStanceAdjusterUnitUserData::JointSetting__* _YawLookAtJointSettings; // 0x18
        float _YawBlindPointThreshold; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class OverrideConditionSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _OverrideWeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::AttackStanceAdjusterUnitUserData::OverrideSetting* _OverrideSetting; // 0x18
    }; // Size: 0x20

    class OverrideConditionSetting__ {
    }; // Size: 0x0

    chainsaw::AttackStanceAdjusterUnitUserData::AttackSetting* _AttackSettings; // 0x20
    chainsaw::AttackStanceAdjusterUnitUserData::OverrideConditionSetting__* _OverrideConditionSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
