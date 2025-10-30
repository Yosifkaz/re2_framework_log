#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0AttackTrack : public chainsaw::AppTracksBase {
public:
    bool _AttackTraceOn; // 0x14
    char pad_15[0x3];
    float _AddRotateSpeed; // 0x18
    float _MaxDist; // 0x1c
    bool _WarpOn; // 0x20
    bool _TurnOn; // 0x21
    char pad_22[0x2];
    float _Turn; // 0x24
    bool _RopeStretchOn; // 0x28
    bool _RopeResetOn; // 0x29
    char pad_2a[0x2];
}; // Size: 0x2c
#pragma pack(pop)
