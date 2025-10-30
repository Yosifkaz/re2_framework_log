#pragma once
#include ".\SoundTracksBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundTriggerTracks : public soundlib::SoundTracksBase {
public:
    uint32_t TriggerId; // 0x14
    uint32_t JointHash; // 0x18
    int32_t ForceTriggerOverwrittenJoint; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
