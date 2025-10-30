#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::wwiselib::WwiselibEntry : public via::Entry {
    char pad_8[0x78];
}; // Size: 0x80
#pragma pack(pop)
