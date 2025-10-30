#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::TestCarWheelUserData : public chainsaw::AppUserdataBase {
public:
    float WheelWeight; // 0x20
}; // Size: 0x24
#pragma pack(pop)
