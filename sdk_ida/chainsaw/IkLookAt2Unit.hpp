#pragma once
#include ".\AnimationControlUnit.hpp"
class via::motion::IkLookAt2;
#pragma pack(push, 1)
class chainsaw::IkLookAt2Unit : public chainsaw::AnimationControlUnit {
public:
    via::motion::IkLookAt2* _IkLookAt2_k__BackingField; // 0x50
    int32_t _CurrentJointControlType; // 0x58
    int32_t _CurrentSpeedType; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
