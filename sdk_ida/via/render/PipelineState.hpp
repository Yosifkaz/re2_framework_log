#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::PipelineState : public via::render::RenderResource {
    char pad_10[0x90];
}; // Size: 0xa0
#pragma pack(pop)
