#pragma once
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundSetState : public soundlib::SoundObjectBase {
public:
    uint32_t _StateGroupId; // 0x10
    uint32_t _StateId; // 0x14
    bool _SetOnStart; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
