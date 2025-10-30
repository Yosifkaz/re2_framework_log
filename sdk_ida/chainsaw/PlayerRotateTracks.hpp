#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerRotateTracks : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    float _Speed; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
