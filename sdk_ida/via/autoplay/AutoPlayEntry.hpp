#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::autoplay::AutoPlayEntry : public via::Entry {
    char pad_8[0x8];
}; // Size: 0x10
#pragma pack(pop)
