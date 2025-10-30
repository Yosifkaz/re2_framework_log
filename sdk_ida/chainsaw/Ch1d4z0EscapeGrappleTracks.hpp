#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0EscapeGrappleTracks : public chainsaw::AppTracksBase {
public:
    bool _Trigger; // 0x14
    bool _ForbidKnife; // 0x15
    bool _ForbidPush; // 0x16
    char pad_17[0x1];
    int32_t _Variation; // 0x18
    bool _KnifeDisabled; // 0x1c
    bool _PushDisabled; // 0x1d
    char pad_1e[0x2];
}; // Size: 0x20
#pragma pack(pop)
