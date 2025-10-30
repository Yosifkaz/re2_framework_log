#pragma once
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundGetGameParameter : public soundlib::SoundObjectBase {
public:
    uint32_t _GameParameterId; // 0x10
    bool _Global; // 0x14
    char pad_15[0x3];
    uint32_t _JointHash; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
