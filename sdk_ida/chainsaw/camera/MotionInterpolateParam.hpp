#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::camera::MotionInterpolateParam : public via::clr::ManagedObject {
public:
    float _StartFrame; // 0x10
    float _Frame; // 0x14
    int32_t _Mode; // 0x18
    int32_t _Curve; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
