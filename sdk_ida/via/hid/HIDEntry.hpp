#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::hid::HIDEntry : public via::Entry {
    char pad_8[0x778];
}; // Size: 0x780
#pragma pack(pop)
