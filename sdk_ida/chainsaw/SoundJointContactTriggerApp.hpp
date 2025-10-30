#pragma once
#include "..\soundlib\SoundJointContactTrigger.hpp"
#pragma pack(push, 1)
class chainsaw::SoundJointContactTriggerApp : public soundlib::SoundJointContactTrigger {
public:
    uint32_t _BakeCategory; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
