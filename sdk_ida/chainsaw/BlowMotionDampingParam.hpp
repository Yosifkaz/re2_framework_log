#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BlowMotionDampingParam : public chainsaw::AppObjectBase {
public:
    float _DampingTarget; // 0x10
    float _DampingRate; // 0x14
    float _DampingTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
