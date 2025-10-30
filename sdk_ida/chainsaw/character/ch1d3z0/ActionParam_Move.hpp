#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::ActionParam_Move : public chainsaw::AppObjectBase {
public:
    float _MotionSwitchDistance; // 0x10
    float _WeaveProbability; // 0x14
    float _FlySpeed; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
