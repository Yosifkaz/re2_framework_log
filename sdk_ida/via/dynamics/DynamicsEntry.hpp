#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::dynamics::DynamicsEntry : public via::Entry {
    char pad_8[0x240];
}; // Size: 0x248
#pragma pack(pop)
