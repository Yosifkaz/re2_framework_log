#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::TopLevelAccelerationStructure : public via::render::RenderResource {
    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
