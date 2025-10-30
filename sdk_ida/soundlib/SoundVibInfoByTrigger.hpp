#pragma once
#include ".\SoundVibInfoBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundVibInfoByTrigger : public soundlib::SoundVibInfoBase {
public:
    uint32_t _SoundTriggerId; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
