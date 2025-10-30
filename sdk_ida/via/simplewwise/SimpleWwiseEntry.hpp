#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::simplewwise::SimpleWwiseEntry : public via::Entry {
    char pad_8[0x380];
}; // Size: 0x388
#pragma pack(pop)
