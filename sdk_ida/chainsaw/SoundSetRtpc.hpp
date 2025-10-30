#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundSetRtpc : public soundlib::SoundObjectBase {
public:
    uint32_t _RtpcId; // 0x10
    float _RtpcValue; // 0x14
    bool _SetOnStart; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
