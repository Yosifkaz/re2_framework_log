#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d3z0GroundIkUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    via::vec3 _CastRayOffsetL; // 0x20
    char pad_3c[0x4];
    float _RotateSpeedLimit; // 0x40
    char pad_44[0xc];
}; // Size: 0x50
#pragma pack(pop)
