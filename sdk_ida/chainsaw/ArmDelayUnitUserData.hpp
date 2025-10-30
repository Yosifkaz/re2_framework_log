#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ArmDelayUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _DelayArmLerpTime; // 0x20
    float _DelayLerpMagnification; // 0x24
    uint64_t _DelayEnableState; // 0x28
    uint64_t _DelayRestrictionState; // 0x30
    chainsaw::NameHash* _RightDelayArmJoint; // 0x38
    float _UpperArmRAngleX; // 0x40
    float _UpperArmRAngleZ; // 0x44
    chainsaw::NameHash* _LeftDelayArmJoint; // 0x48
    float _UpperArmLAngleX; // 0x50
    float _UpperArmLAngleZ; // 0x54
}; // Size: 0x58
#pragma pack(pop)
