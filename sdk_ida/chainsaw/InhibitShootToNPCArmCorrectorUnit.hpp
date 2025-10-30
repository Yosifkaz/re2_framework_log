#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::ExtraJoint;
class via::Joint__;
class Parameter;
class chainsaw::AsyncCastRay;
class via::AnimationCurve;
class chainsaw::DampingMat4;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerEquipment;
#pragma pack(push, 1)
class chainsaw::InhibitShootToNPCArmCorrectorUnit : public chainsaw::AnimationControlUnit {
public:
    class ArmCorrector : public chainsaw::AppObjectBase {
    public:
        via::Joint__* _ArmJoints_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
    }; // Size: 0x20

    class Sensor : public chainsaw::AppObjectBase {
    public:
        class Parameter : public chainsaw::AppObjectBase {
        public:
            chainsaw::ExtraJoint::Parameter* _StartPosition; // 0x10
            chainsaw::ExtraJoint::Parameter* _EndPosition; // 0x18
        }; // Size: 0x20

        chainsaw::ExtraJoint* _Start_k__BackingField; // 0x10
        chainsaw::ExtraJoint* _End_k__BackingField; // 0x18
        chainsaw::InhibitShootToNPCArmCorrectorUnit::Sensor::Parameter* _Param; // 0x20
        chainsaw::AsyncCastRay* _CastRay; // 0x28
        bool _Casted; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    chainsaw::InhibitShootToNPCArmCorrectorUnit::ArmCorrector* _ShootInhibitArmCorrector_k__BackingField; // 0x50
    char pad_58[0x8];
    via::Quaternion _ShootInhibitArmCorrectorRotation_k__BackingField; // 0x60
    chainsaw::InhibitShootToNPCArmCorrectorUnit::Sensor* _RightArmSensor_k__BackingField; // 0x80
    char pad_88[0x8];
    via::Quaternion _BuriedArmCorrectorRotation_k__BackingField; // 0x90
    chainsaw::PlayerHeadUpdater* _PlayerHead_k__BackingField; // 0xb0
    chainsaw::PlayerEquipment* _Equipment_k__BackingField; // 0xb8
    chainsaw::ExtraJoint* _TargetJoint_k__BackingField; // 0xc0
    chainsaw::ExtraJoint* _CorrectJoint_k__BackingField; // 0xc8
    bool _EnablePostUpdateLegIK_k__BackingField; // 0xd0
    char pad_d1[0x7];
    chainsaw::ExtraJoint* _BuriedArmTargetJoint_k__BackingField; // 0xd8
    chainsaw::ExtraJoint* _BuriedArmCorrectJoint_k__BackingField; // 0xe0
    float _BlendRate; // 0xe8
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
