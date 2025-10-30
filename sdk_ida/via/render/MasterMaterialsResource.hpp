#pragma once
#include ".\MasterMaterialResource.hpp"
#pragma pack(push, 1)
class via::render::MasterMaterialsResource : public via::render::MasterMaterialResource {
    char pad_90[0x10];
}; // Size: 0xa0
#pragma pack(pop)
