#pragma once
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundOverrideState : public soundlib::SoundObjectBase {
public:
    bool InKeyRange; // 0x10
    bool _ClipPlaying_k__BackingField; // 0x11
    char pad_12[0x2];
    uint32_t _StateGroupId; // 0x14
    uint32_t _StateId; // 0x18
    bool _UnableOverride; // 0x1c
    bool _Added; // 0x1d
    char pad_1e[0x2];
}; // Size: 0x20
#pragma pack(pop)
