#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::IkLegSpineFootLockTracks : public chainsaw::AppTracksBase {
public:
    bool _BackLeft; // 0x14
    bool _BackRight; // 0x15
    bool _ForeLeft; // 0x16
    bool _ForeRight; // 0x17
    bool _CheckOutArea; // 0x18
}; // Size: 0x19
#pragma pack(pop)
