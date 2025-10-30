#pragma once
#include "..\via\AABB.hpp"
#include ".\ColliderShape.hpp"
#pragma pack(push, 1)
class chainsaw::AabbShape : public chainsaw::ColliderShape {
public:
    via::AABB _Shape; // 0x10
}; // Size: 0x4c
#pragma pack(pop)
