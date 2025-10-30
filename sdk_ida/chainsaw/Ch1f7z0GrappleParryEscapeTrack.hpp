#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0GrappleParryEscapeTrack : public chainsaw::AppTracksBase {
public:
    bool _Open; // 0x14
    bool _Close; // 0x15
    bool _JustParry; // 0x16
    bool _EnableNextStateFrame; // 0x17
    float _SlowMotionSpeedRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
