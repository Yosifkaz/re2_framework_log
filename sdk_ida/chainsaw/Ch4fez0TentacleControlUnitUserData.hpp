#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
class JointSettings__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0TentacleControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::NameHash* _LeftBaseJointName; // 0x20
    chainsaw::Ch4fez0TentacleControlUnit::JointSettings__* _LeftJointSettings; // 0x28
    chainsaw::NameHash* _RightBaseJointName; // 0x30
    chainsaw::Ch4fez0TentacleControlUnit::JointSettings__* _RightJointSettings; // 0x38
    float _DefaultEnabledTime; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
