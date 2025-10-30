#pragma once
#include ".\Buffer.hpp"
#pragma pack(push, 1)
class via::render::RegularBuffer : public via::render::Buffer {
    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
