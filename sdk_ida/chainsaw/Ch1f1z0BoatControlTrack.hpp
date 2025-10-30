#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BoatControlTrack : public chainsaw::AppTracksBase {
public:
    float _DelLagoOutForce; // 0x14
    float _DelLagoOutForceRate; // 0x18
    bool _BoatControlOff; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
