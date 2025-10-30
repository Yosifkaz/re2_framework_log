#pragma once
#include "..\via\motion\Tracks.hpp"
#pragma pack(push, 1)
class soundlib::SoundLoopTriggerTracks : public via::motion::Tracks {
public:
    int32_t Mute; // 0x10
    uint32_t TriggerId; // 0x14
    uint32_t JointHash; // 0x18
    int32_t ForceTriggerOverwrittenJoint; // 0x1c
    uint32_t FadeDuration; // 0x20
}; // Size: 0x24
#pragma pack(pop)
