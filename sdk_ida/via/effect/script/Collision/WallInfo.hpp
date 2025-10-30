#pragma once
#include ".\HitInfo.hpp"
#pragma pack(push, 1)
class via::effect::script::Collision::WallInfo : public via::effect::script::Collision::HitInfo {
public:
    uint32_t MaterialId; // 0xf0
}; // Size: 0xf4
#pragma pack(pop)
