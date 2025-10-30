#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class WheelSettings;
#pragma pack(push, 1)
class chainsaw::RailCarJointControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::RailCarJointControlUnit::WheelSettings* _FrontWheel; // 0x20
    chainsaw::RailCarJointControlUnit::WheelSettings* _RearWheel; // 0x28
}; // Size: 0x30
#pragma pack(pop)
