#pragma once
#include ".\SoundPlayerContainer.hpp"
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundCh2a1z0Container : public chainsaw::SoundPlayerContainer {
public:
    uint32_t _RtpcNpcDangerRate; // 0x220
    float _NpcDistanceRate; // 0x224
    chainsaw::SoundUpdateTimer* _KidnappedTimer; // 0x228
    float _KidnappedFreq; // 0x230
    char pad_234[0x4];
}; // Size: 0x238
#pragma pack(pop)
