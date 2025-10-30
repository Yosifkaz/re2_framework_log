#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::GoGameOverTracks : public chainsaw::AppTracksBase {
public:
    bool _GoGameOver; // 0x14
    bool _PostEffect; // 0x15
}; // Size: 0x16
#pragma pack(pop)
