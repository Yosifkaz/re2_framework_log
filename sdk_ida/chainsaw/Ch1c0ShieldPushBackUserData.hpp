#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0ShieldPushBackUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _MinDistance_Front; // 0x20
    float _MinDistance_Horizontal; // 0x24
    float _ShieldThickness; // 0x28
    float _ShieldWidth; // 0x2c
    float _StartHeight; // 0x30
    float _InterpolateRate; // 0x34
}; // Size: 0x38
#pragma pack(pop)
