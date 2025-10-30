#pragma once
#include ".\SoundTracksBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundStateTracks : public soundlib::SoundTracksBase {
public:
    uint32_t StateGroupId; // 0x14
    uint32_t StateId; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
