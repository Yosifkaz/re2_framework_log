#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::sound::SoundEntry : public via::Entry {
    char pad_8[0x28];
}; // Size: 0x30
#pragma pack(pop)
