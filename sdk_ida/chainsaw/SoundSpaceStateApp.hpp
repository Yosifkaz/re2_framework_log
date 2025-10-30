#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundSpaceStateApp : public soundlib::SoundObjectBase {
public:
    int32_t _Stage; // 0x10
    int32_t _Zone; // 0x14
    uint32_t _StateGroupId; // 0x18
    uint32_t _StateId; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
