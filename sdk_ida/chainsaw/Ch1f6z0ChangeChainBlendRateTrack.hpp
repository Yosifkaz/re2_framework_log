#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f6z0ChangeChainBlendRateTrack : public chainsaw::AppTracksBase {
public:
    class BlendType__ {
    }; // Size: 0x0

    class BlendValue__ {
    }; // Size: 0x0

    class BlendType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BlendValue : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enabled; // 0x14
    char pad_15[0x3];
    int32_t _CurrentBlendType; // 0x18
    int32_t _SetValue; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
