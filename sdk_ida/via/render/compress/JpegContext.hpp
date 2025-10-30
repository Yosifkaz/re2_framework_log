#pragma once
#include ".\Context.hpp"
#pragma pack(push, 1)
class via::render::compress::JpegContext : public via::render::compress::Context {
    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)
