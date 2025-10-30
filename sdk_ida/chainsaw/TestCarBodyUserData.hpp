#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::TestCarBodyUserData : public chainsaw::AppUserdataBase {
public:
    float CarWeight; // 0x20
    float CarFullLength; // 0x24
    float CarOverallHeight; // 0x28
    float WheelBase; // 0x2c
    float TreadWidth; // 0x30
}; // Size: 0x34
#pragma pack(pop)
