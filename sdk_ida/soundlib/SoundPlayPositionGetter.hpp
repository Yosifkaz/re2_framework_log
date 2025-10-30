#pragma once
#include ".\SoundBehaviorBase.hpp"
class soundlib::SoundContainer;
#pragma pack(push, 1)
class soundlib::SoundPlayPositionGetter : public soundlib::SoundBehaviorBase {
public:
    soundlib::SoundContainer* _Container; // 0x50
    uint32_t _RequestId; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
