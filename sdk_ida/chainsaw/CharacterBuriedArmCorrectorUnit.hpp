#pragma once
#include "..\via\mat4.hpp"
#include "..\via\Range.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class via::Joint__;
class chainsaw::ExtraJoint;
class via::GameObject;
class chainsaw::AsyncCastSphere;
class Parameter;
class chainsaw::DampingParam;
class via::AnimationCurve;
class chainsaw::DampingFloat;
class chainsaw::DampingMat4;
class chainsaw::MotionJoint__;
class chainsaw::AsyncCastRays;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerEquipment;
#pragma pack(push, 1)
class chainsaw::CharacterBuriedArmCorrectorUnit : public chainsaw::AnimationControlUnit {
public:
    class ArmCorrector : public chainsaw::AppObjectBase {
    public:
        via::Joint__* _ArmJoints_k__BackingField; // 0x10
        bool _IsLeft_k__BackingField; // 0x18
        char pad_19[0x7];
        via::GameObject* _GameObject_k__BackingField; // 0x20
    }; // Size: 0x28

    class Sensor : public chainsaw::AppObjectBase {
    public:
        class Parameter : public chainsaw::AppObjectBase {
        public:
            float _Radius; // 0x10
            char pad_14[0x4];
            chainsaw::ExtraJoint::Parameter* _StartPosition; // 0x18
            chainsaw::ExtraJoint::Parameter* _EndPosition; // 0x20
        }; // Size: 0x28

        chainsaw::ExtraJoint* _Start_k__BackingField; // 0x10
        chainsaw::ExtraJoint* _End_k__BackingField; // 0x18
        chainsaw::CharacterBuriedArmCorrectorUnit::Sensor::Parameter* _Param; // 0x20
        chainsaw::AsyncCastSphere* _CastSphere; // 0x28
        bool _Casted; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class Parameter : public chainsaw::AppObjectBase {
    public:
        chainsaw::DampingParam* CorrectDampingParam; // 0x10
        chainsaw::ExtraJoint::Parameter* TargetPositionParameter; // 0x18
        chainsaw::CharacterBuriedArmCorrectorUnit::Sensor::Parameter* CorrectSensorParameter; // 0x20
        chainsaw::ExtraJoint::Parameter* CorrectPositionParameter; // 0x28
        via::Quaternion CorrectRotation; // 0x30
        char pad_50[0x10];
    }; // Size: 0x60

    class ArmMotionCorrector : public chainsaw::AppObjectBase {
    public:
        chainsaw::DampingFloat* _CorrectRate_k__BackingField; // 0x10
        chainsaw::ExtraJoint* _CorrectPosition_k__BackingField; // 0x18
        chainsaw::CharacterBuriedArmCorrectorUnit::Sensor* _CorrectSensor_k__BackingField; // 0x20
        chainsaw::MotionJoint__* _ArmJoints_k__BackingField; // 0x28
        bool _IsLeft_k__BackingField; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    chainsaw::CharacterBuriedArmCorrectorUnit::ArmCorrector* _LeftArmCorrector_k__BackingField; // 0x50
    chainsaw::DampingMat4* _LeftCorrectArcMatrix_k__BackingField; // 0x58
    chainsaw::CharacterBuriedArmCorrectorUnit::ArmCorrector* _RightArmCorrector_k__BackingField; // 0x60
    chainsaw::CharacterBuriedArmCorrectorUnit::Sensor* _RightArmSensor_k__BackingField; // 0x68
    via::Quaternion _RightArmCorrectRotation_k__BackingField; // 0x70
    via::Range _RightArmCorrectHitRateNormalizeRange_k__BackingField; // 0x90
    chainsaw::ExtraJoint* _LightJoint_k__BackingField; // 0xa8
    chainsaw::ExtraJoint* _LightAvoidJoint_k__BackingField; // 0xb0
    chainsaw::ExtraJoint* _WeaponJoint_k__BackingField; // 0xb8
    chainsaw::ExtraJoint* _WeaponAvoidJoint_k__BackingField; // 0xc0
    chainsaw::AsyncCastRays* _CastRay_k__BackingField; // 0xc8
    chainsaw::AsyncCastSphere* _LightCastSphere_k__BackingField; // 0xd0
    bool _CastedLightSphere_k__BackingField; // 0xd8
    bool _FirstCasted_k__BackingField; // 0xd9
    char pad_da[0x6];
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0xe0
    chainsaw::PlayerEquipment* _Equipment_k__BackingField; // 0xe8
    bool _EnablePostUpdateLegIK_k__BackingField; // 0xf0
    char pad_f1[0x3];
    float time; // 0xf4
    bool isJacked; // 0xf8
    char pad_f9[0x7];
    via::mat4 currentMat; // 0x100
}; // Size: 0x150
#pragma pack(pop)
