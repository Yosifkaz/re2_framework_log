#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotTrack : public chainsaw::AppTracksBase {
public:
    bool _DirLock; // 0x14
    bool _TurnDir; // 0x15
    char pad_16[0x2];
    float _SpeedRate; // 0x18
    bool _FoldStart; // 0x1c
    bool _Adjust; // 0x1d
    char pad_1e[0x2];
}; // Size: 0x20
#pragma pack(pop)
