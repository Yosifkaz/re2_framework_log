#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::FatalHookShotTracks : public chainsaw::AppTracksBase {
public:
    bool _VisibleGun; // 0x14
    bool _VisibleRope; // 0x15
    bool _ActionEnd; // 0x16
}; // Size: 0x17
#pragma pack(pop)
