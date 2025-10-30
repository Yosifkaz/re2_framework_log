#pragma once
#include "..\via\vec3.hpp"
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0WaveInfoTrack : public chainsaw::AppTracksBase {
public:
    float _Amp; // 0x14
    float _Sig; // 0x18
    uint32_t _BodyType; // 0x1c
    via::vec3 _Offset; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
