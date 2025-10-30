#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0CameraTrack : public chainsaw::AppTracksBase {
public:
    bool _CameraTraceOn; // 0x14
    bool _CameraTraceOff; // 0x15
    bool _TargetHead; // 0x16
    bool _TargetLock; // 0x17
}; // Size: 0x18
#pragma pack(pop)
