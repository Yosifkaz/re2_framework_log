#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1SetThrowingTrack : public chainsaw::AppTracksBase {
public:
    bool _Aim; // 0x14
    bool _Fire; // 0x15
}; // Size: 0x16
#pragma pack(pop)
