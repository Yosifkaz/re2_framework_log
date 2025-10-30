#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::HandOverWriteInhibitTracks : public chainsaw::AppTracksBase {
public:
    bool _OverWriteOff; // 0x14
}; // Size: 0x15
#pragma pack(pop)
