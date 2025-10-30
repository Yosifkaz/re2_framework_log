#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarFeedbackUserdata : public chainsaw::AppUserdataBase {
public:
    float _NextRefleshBaseTime; // 0x20
    float _NextRefleshMaxTime; // 0x24
    float _VibVolSwitchingSpeedRate; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
