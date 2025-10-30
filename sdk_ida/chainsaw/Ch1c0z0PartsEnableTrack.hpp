#pragma once
#include ".\AppTracksBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0PartsEnableTrack : public chainsaw::AppTracksBase {
public:
    class PartsEnableData : public chainsaw::AppObjectBase {
    public:
        bool _Tyming; // 0x10
        bool _SetEnable; // 0x11
        char pad_12[0x2];
        uint32_t _Index; // 0x14
    }; // Size: 0x18

    class PartsEnableData__ {
    }; // Size: 0x0

    char pad_14[0x4];
    chainsaw::Ch1c0z0PartsEnableTrack::PartsEnableData__* _PartsEnable; // 0x18
}; // Size: 0x20
#pragma pack(pop)
