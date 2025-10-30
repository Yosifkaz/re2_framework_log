#pragma once
#include ".\ActionTracks.hpp"
#pragma pack(push, 1)
class chainsaw::InhibitActionTracks : public chainsaw::ActionTracks {
public:
    bool _Advance; // 0x28
}; // Size: 0x29
#pragma pack(pop)
