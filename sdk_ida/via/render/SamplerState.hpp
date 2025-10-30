#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::SamplerState : public via::render::RenderResource {
    char pad_10[0x38];
}; // Size: 0x48
#pragma pack(pop)
