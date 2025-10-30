#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotSetFixedPositionTrack : public chainsaw::AppTracksBase {
public:
    bool _FixEnable; // 0x14
    bool _FixEnableEvent; // 0x15
}; // Size: 0x16
#pragma pack(pop)
