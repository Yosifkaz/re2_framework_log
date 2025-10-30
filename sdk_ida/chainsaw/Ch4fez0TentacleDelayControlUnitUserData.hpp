#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class JointSettings__;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch4fez0TentacleDelayControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::Ch4fez0TentacleDelayControlUnit::JointSettings__* _JointSettings; // 0x20
    chainsaw::DampingParam* _DelayPosDampingParam; // 0x28
    chainsaw::DampingParam* _DelayRotDampingParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)
