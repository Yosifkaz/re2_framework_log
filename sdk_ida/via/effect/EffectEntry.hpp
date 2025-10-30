#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::effect::EffectEntry : public via::Entry {
    char pad_8[0x5c0];
}; // Size: 0x5c8
#pragma pack(pop)
