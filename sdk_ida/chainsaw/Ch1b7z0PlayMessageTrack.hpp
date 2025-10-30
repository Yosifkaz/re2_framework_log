#pragma once
#include "..\System\Guid.hpp"
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0PlayMessageTrack : public chainsaw::AppTracksBase {
public:
    bool _Play; // 0x14
    char pad_15[0x3];
    System::Guid _MessId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
