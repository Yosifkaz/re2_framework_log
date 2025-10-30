#pragma once
#include "..\soundlib\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundGimmickTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    int32_t TriggerAtCharacter; // 0x20
}; // Size: 0x24
#pragma pack(pop)
