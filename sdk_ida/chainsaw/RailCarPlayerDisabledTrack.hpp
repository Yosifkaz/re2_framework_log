#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarPlayerDisabledTrack : public chainsaw::AppTracksBase {
public:
    bool _DisabledShoot; // 0x14
    bool _DisabledShootTrigger; // 0x15
    bool _DisabledReload; // 0x16
}; // Size: 0x17
#pragma pack(pop)
