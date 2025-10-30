#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::DampingParam;
class Parameter;
class Parameter;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::InhibitShootToNPCArmCorrectorUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class InhibitShootParam : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::DampingParam* CorrectDampingParam; // 0x18
        chainsaw::ExtraJoint::Parameter* TargetPositionParameter; // 0x20
        chainsaw::ExtraJoint::Parameter* CorrectPositionParameter; // 0x28
        via::Quaternion CorrectRotation; // 0x30
        chainsaw::ExtraJoint::Parameter* BuriedArmTargetPositionParameter; // 0x50
        chainsaw::ExtraJoint::Parameter* BuriedArmCorrectPositionParameter; // 0x58
        via::Quaternion BuriedArmCorrectRotation; // 0x60
    }; // Size: 0x80

    class InhibitShootParam__ {
    }; // Size: 0x0

    chainsaw::InhibitShootToNPCArmCorrectorUnitUserData::InhibitShootParam__* WeaponParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)
