#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyCommonActionTrack : public chainsaw::AppTracksBase {
public:
    class TrackTypeDef__ {
    }; // Size: 0x0

    class TrackTypeDef : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x14
    char pad_15[0x3];
    int32_t _TrackType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
