#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChangeNPCDamageTypeTrack : public chainsaw::AppTracksBase {
public:
    int32_t _DamageType; // 0x14
    bool _Execute; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
