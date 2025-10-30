#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::ReleaseJackTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    bool _Enable_MoveTargetOnly; // 0x15
}; // Size: 0x16
#pragma pack(pop)
