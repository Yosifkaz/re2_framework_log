#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class Parameter;
#pragma pack(push, 1)
class chainsaw::CharacterBuriedArmCorrectorUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::ExtraJoint::Parameter* LightAvoidParamFine; // 0x20
    chainsaw::ExtraJoint::Parameter* LightAvoidParamCaution; // 0x28
    chainsaw::ExtraJoint::Parameter* LightAvoidParamDanger; // 0x30
    chainsaw::ExtraJoint::Parameter* LightJointParam; // 0x38
    chainsaw::ExtraJoint::Parameter* DoorJointParam; // 0x40
}; // Size: 0x48
#pragma pack(pop)
