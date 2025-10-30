#pragma once
#include "..\soundlib\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundAccessoryTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    int32_t AccessoryID1; // 0x20
    int32_t AccessoryID2; // 0x24
    int32_t AccessoryID3; // 0x28
    int32_t AccessoryID4; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
