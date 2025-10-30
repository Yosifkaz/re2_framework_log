#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d2z0RotateTentacleTrack : public chainsaw::AppTracksBase {
public:
    class UpdateType__ {
    }; // Size: 0x0

    class UpdateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _UpdateType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
