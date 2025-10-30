#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::FlashLightDispTracks : public chainsaw::AppTracksBase {
public:
    bool _LightOn; // 0x14
    bool _LightOff; // 0x15
}; // Size: 0x16
#pragma pack(pop)
