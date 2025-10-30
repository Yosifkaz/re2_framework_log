#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::BindlessConstantBuffer : public via::render::RenderResource {
    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)
