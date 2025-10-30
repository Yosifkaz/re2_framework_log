#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::audiorender::AudioRenderEntry : public via::Entry {
    char pad_8[0x190];
}; // Size: 0x198
#pragma pack(pop)
