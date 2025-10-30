#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::GpuClothBlendTrack : public chainsaw::AppTracksBase {
public:
    float BlendWeight; // 0x14
    float SimulationStrength; // 0x18
    bool Reset; // 0x1c
    bool ResetOnce; // 0x1d
    bool _isDoneResetOnce_k__BackingField; // 0x1e
    char pad_1f[0x1];
}; // Size: 0x20
#pragma pack(pop)
