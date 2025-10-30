#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundBakeTriggerTracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundJointContactTriggerTracks : public soundlib::SoundBakeTriggerTracks {
public:
    uint32_t RayJointHash; // 0x24
    char pad_28[0x8];
    via::vec3 RayDir; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
