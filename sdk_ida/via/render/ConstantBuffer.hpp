#pragma once
#include ".\Buffer.hpp"
#pragma pack(push, 1)
class via::render::ConstantBuffer : public via::render::Buffer {
    char pad_20[0x8];
}; // Size: 0x28
#pragma pack(pop)
