#pragma once
#include "..\via\Quaternion.hpp"
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundRoom : public soundlib::SoundObjectBase {
public:
    uint64_t _RoomId_k__BackingField; // 0x10
    uint32_t _RoomHash; // 0x18
    char pad_1c[0x4];
    via::Quaternion _Rotation; // 0x20
    bool _KeepRegistered; // 0x40
    char pad_41[0xf];
}; // Size: 0x50
#pragma pack(pop)
