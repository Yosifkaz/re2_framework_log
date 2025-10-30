#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Wp5300RequestBlurredTypeTrack : public chainsaw::AppTracksBase {
public:
    bool Enabled; // 0x14
    char pad_15[0x3];
    int32_t _BlurredType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
