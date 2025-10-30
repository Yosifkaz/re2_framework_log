#pragma once
#include ".\ShaderResource.hpp"
#pragma pack(push, 1)
class via::render::MasterMaterialResource : public via::render::ShaderResource {
    char pad_60[0x30];
}; // Size: 0x90
#pragma pack(pop)
