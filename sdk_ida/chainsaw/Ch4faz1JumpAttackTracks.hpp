#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1JumpAttackTracks : public chainsaw::AppTracksBase {
public:
    bool _JumpUp; // 0x14
    bool _JumpDown; // 0x15
    char pad_16[0x2];
    float _JumpUpHeightRatio; // 0x18
    bool _ActionEnd; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
