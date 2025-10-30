#pragma once
#include "..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::camera::CameraSwitchTrack : public chainsaw::AppTracksBase {
public:
    bool _Enabled; // 0x14
    char pad_15[0x3];
    float _SwitchFrame; // 0x18
    int32_t _SwitchMode; // 0x1c
    int32_t _SwitchCurve; // 0x20
    bool _DuringSwitchControlEnabled; // 0x24
    bool _InterpolationForceBack; // 0x25
    char pad_26[0x2];
}; // Size: 0x28
#pragma pack(pop)
