#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d2z0TentacleRotateUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    via::Range _RotateAngleLimit_Horizontal; // 0x20
    char pad_38[0x8];
}; // Size: 0x40
#pragma pack(pop)
