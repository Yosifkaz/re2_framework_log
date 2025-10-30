#pragma once
#include ".\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class soundlib::SoundPeriodicalTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    uint32_t TriggerPeriod; // 0x20
    uint32_t MinOffset; // 0x24
    uint32_t MaxOffset; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
