#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::hansoft::HansoftEntry : public via::Entry {
    char pad_8[0x48];
}; // Size: 0x50
#pragma pack(pop)
