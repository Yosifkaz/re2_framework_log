#pragma once
#include ".\TextureResource.hpp"
#pragma pack(push, 1)
class via::render::RenderTargetTextureResource : public via::render::TextureResource {
    char pad_90[0xe8];
}; // Size: 0x178
#pragma pack(pop)
