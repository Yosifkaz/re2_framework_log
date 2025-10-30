#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::Texture : public via::render::RenderResource {
    char pad_10[0x68];
}; // Size: 0x78
#pragma pack(pop)
