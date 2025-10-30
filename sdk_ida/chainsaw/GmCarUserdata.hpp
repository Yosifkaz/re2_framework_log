#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCarUserdata : public chainsaw::AppUserdataBase {
public:
    float VelocityReverseMax; // 0x20
    float VelocityForwardMax; // 0x24
    float VelocityAccel; // 0x28
    float VelocityDecel; // 0x2c
    float TurnSpeedMax; // 0x30
    float TurnAccel; // 0x34
    float TurnDecel; // 0x38
    float TurnCoefFromVelocity; // 0x3c
    float SpinMaxSpeed; // 0x40
    float SpinAccel; // 0x44
    float AutoAimSpeed; // 0x48
    float AutoAimDistance; // 0x4c
    float AutoAimAngle; // 0x50
    float Gravity; // 0x54
}; // Size: 0x58
#pragma pack(pop)
