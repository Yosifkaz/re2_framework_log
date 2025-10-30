#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0CommonParamUserData_Demo : public chainsaw::AppUserdataBase {
public:
    float _AdditionalProbability; // 0x20
    int32_t _IntervalNum; // 0x24
    bool _IgnoreForbidTryRevival; // 0x28
    char pad_29[0x3];
}; // Size: 0x2c
#pragma pack(pop)
