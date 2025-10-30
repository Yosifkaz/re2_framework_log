#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#pragma pack(push, 1)
class chainsaw::PitchOnlyGroundIkUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _CastRayOffsetZ_Front; // 0x20
    float _CastRayOffsetZ_Back; // 0x24
    float _CastRayHeight; // 0x28
    float _RotateSpeedLimit; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
