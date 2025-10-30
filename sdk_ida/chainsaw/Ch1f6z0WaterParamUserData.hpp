#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f6z0WaterParamUserData : public chainsaw::AppUserdataBase {
public:
    float _StartStateTime; // 0x20
    float _EndStateTime; // 0x24
    float _InertiaDeltaTime; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
