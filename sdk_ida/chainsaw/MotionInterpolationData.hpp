#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::MotionInterpolationData : public via::clr::ManagedObject {
public:
    int32_t _InterpolationMode; // 0x10
    int32_t _InterpolationCurve; // 0x14
    float _InterpolationFrame; // 0x18
    uint8_t _StartType; // 0x1c
    char pad_1d[0x3];
    float _StartFrame; // 0x20
}; // Size: 0x24
#pragma pack(pop)
