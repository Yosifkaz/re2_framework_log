#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::render::RenderEntry : public via::Entry {
    char pad_8[0x518];
}; // Size: 0x520
#pragma pack(pop)
