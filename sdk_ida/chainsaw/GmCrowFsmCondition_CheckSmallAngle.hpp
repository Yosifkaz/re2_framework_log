#pragma once
#include ".\GmCrowFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrowFsmCondition_CheckSmallAngle : public chainsaw::GmCrowFsmCondition_Base {
public:
    float _Angle; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
