#pragma once
#include ".\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class soundlib::SoundCountRepeatTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    uint32_t TriggerCount; // 0x20
}; // Size: 0x24
#pragma pack(pop)
