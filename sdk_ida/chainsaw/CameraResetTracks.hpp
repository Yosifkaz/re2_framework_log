#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CameraResetTracks : public chainsaw::AppTracksBase {
public:
    class ResetType__ {
    }; // Size: 0x0

    class ResetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Execute; // 0x14
    float _IgnoreAngle; // 0x18
    float _Angle; // 0x1c
    float _Frame; // 0x20
}; // Size: 0x24
#pragma pack(pop)
