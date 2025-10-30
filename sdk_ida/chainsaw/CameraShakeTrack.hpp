#pragma once
#include ".\AppTracksBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::CameraShakeTrack : public chainsaw::AppTracksBase {
public:
    bool _Enabled; // 0x14
    char pad_15[0x3];
    chainsaw::NameHash* _KeyName; // 0x18
    float _LifeTimeOverride; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
