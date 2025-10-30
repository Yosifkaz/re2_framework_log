#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::navigation::NavigationEntry : public via::Entry {
    char pad_8[0x18];
}; // Size: 0x20
#pragma pack(pop)
