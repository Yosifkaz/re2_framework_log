#pragma once
#include ".\ShaderResource.hpp"
#pragma pack(push, 1)
class via::render::OpenColorIOConfigResource : public via::render::ShaderResource {
    char pad_60[0x20];
}; // Size: 0x80
#pragma pack(pop)
