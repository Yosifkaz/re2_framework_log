#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::timeline::TimelineEntry : public via::Entry {
    char pad_8[0x1d8];
}; // Size: 0x1e0
#pragma pack(pop)
