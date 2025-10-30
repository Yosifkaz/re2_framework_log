#pragma once
#include "..\via\Cylinder.hpp"
#include ".\ColliderShape.hpp"
#pragma pack(push, 1)
class chainsaw::CylinderShape : public chainsaw::ColliderShape {
public:
    via::Cylinder _Shape; // 0x10
}; // Size: 0x4c
#pragma pack(pop)
