#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::CloudmeshController : public chainsaw::AppBehaviorBase {
public:
    uint32_t IBLBlend_Hash; // 0x50
    char pad_54[0x4];
    System::Guid _Flag; // 0x58
}; // Size: 0x78
#pragma pack(pop)
