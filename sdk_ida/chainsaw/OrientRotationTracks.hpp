#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::OrientRotationTracks : public chainsaw::AppTracksBase {
public:
    bool _EnabledUpdateTarget; // 0x14
    bool _EnabledUpdateRotation; // 0x15
    bool _SetDampingRate; // 0x16
    char pad_17[0x1];
    float _DampingRate; // 0x18
    bool _SetDampingTime; // 0x1c
    char pad_1d[0x3];
    float _DampingTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)
