#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch1c0z0EnableCliffFallTracks : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    int32_t _Direction; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
