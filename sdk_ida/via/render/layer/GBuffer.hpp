#pragma once
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::GBuffer : public via::render::RenderLayer {
    char pad_88[0xb0];
}; // Size: 0x138
#pragma pack(pop)
