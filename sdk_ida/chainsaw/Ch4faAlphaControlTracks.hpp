#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faAlphaControlTracks : public chainsaw::AppTracksBase {
public:
    bool _FadeInTrigger; // 0x14
    bool _FadeOutTrigger; // 0x15
    bool _FadeInEffectTrigger; // 0x16
    bool _FadeOutEffectTrigger; // 0x17
}; // Size: 0x18
#pragma pack(pop)
