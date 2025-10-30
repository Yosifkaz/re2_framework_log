#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#pragma pack(push, 1)
class chainsaw::ArmoredMachineGunControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _YawSpeed; // 0x20
    float _PitchSpeed; // 0x24
}; // Size: 0x28
#pragma pack(pop)
