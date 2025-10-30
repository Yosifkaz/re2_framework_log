#pragma once
#include ".\GmOption.hpp"
class PosData__;
#pragma pack(push, 1)
class chainsaw::GmOptionFloodlight : public chainsaw::GmOption {
public:
    float Accel; // 0x50
    float Decel; // 0x54
    chainsaw::GmFloodlight::PosData__* Positions; // 0x58
    float FoundAccel; // 0x60
    float FoundDecel; // 0x64
    float FoundSpeedMax; // 0x68
    float Range; // 0x6c
    float NearA; // 0x70
    float NearB; // 0x74
}; // Size: 0x78
#pragma pack(pop)
