#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0MaterialControlTrack : public chainsaw::AppTracksBase {
public:
    class MaterialControlType__ {
    }; // Size: 0x0

    class MaterialControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MaterialControl; // 0x14
    float _Param0; // 0x18
    float _Param1; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
