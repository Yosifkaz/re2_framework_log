#pragma once
#include ".\Entry.hpp"
#pragma pack(push, 1)
class via::CoreEntry : public via::Entry {
    char pad_8[0x110];
}; // Size: 0x118
#pragma pack(pop)
