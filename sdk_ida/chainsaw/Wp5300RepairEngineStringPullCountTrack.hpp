#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Wp5300RepairEngineStringPullCountTrack : public chainsaw::AppTracksBase {
public:
    class CountState__ {
    }; // Size: 0x0

    class CountState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Trigger; // 0x14
    char pad_15[0x3];
    int32_t _Count; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
