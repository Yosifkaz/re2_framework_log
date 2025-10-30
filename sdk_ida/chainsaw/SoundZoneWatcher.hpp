#pragma once
#include ".\SoundPlayerBehaviorBase.hpp"
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundZoneWatcher : public chainsaw::SoundPlayerBehaviorBase {
public:
    int32_t _Category; // 0x60
    char pad_64[0x4];
    chainsaw::SoundUpdateTimer* _ZoneUpdater; // 0x68
    float _UpdateFreq; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
