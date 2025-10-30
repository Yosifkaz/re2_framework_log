#pragma once
#include "..\via\Sphere.hpp"
#include ".\ColliderShape.hpp"
#pragma pack(push, 1)
class chainsaw::SphereShape : public chainsaw::ColliderShape {
public:
    via::Sphere _Shape; // 0x10
}; // Size: 0x3c
#pragma pack(pop)
