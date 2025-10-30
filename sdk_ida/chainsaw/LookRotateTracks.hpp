#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::LookRotateTracks : public chainsaw::AppTracksBase {
public:
    bool _Body; // 0x14
    bool _Face; // 0x15
    char pad_16[0x2];
    float _Speed; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
