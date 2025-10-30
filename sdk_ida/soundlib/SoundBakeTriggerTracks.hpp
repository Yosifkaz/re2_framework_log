#pragma once
#include ".\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class soundlib::SoundBakeTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    uint32_t BakeCategory; // 0x20
}; // Size: 0x24
#pragma pack(pop)
