#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::DisableCheckGroundRagdollTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    uint32_t _RayStartJointHash; // 0x18
    float _DetectionRadius; // 0x1c
    float _SphereCastRadius; // 0x20
}; // Size: 0x24
#pragma pack(pop)
