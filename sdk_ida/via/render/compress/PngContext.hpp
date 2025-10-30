#pragma once
#include ".\Context.hpp"
#pragma pack(push, 1)
class via::render::compress::PngContext : public via::render::compress::Context {
    char pad_10[0x30];
}; // Size: 0x40
#pragma pack(pop)
