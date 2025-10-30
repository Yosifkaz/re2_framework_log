#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::IKAttitudeControlTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    float _EnableLerpTime; // 0x18
    float _ReturningLerpTime; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
