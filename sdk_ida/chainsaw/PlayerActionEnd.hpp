#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerActionEnd : public chainsaw::AppTracksBase {
public:
    bool _ActionEnd; // 0x14
    char pad_15[0x3];
    uint64_t _State; // 0x18
}; // Size: 0x20
#pragma pack(pop)
