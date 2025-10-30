#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::puppet::PuppetEntry : public via::Entry {
    char pad_8[0x1c8];
}; // Size: 0x1d0
#pragma pack(pop)
