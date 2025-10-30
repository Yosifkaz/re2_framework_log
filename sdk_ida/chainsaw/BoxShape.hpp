#pragma once
#include "..\via\OBB.hpp"
#include ".\ColliderShape.hpp"
#pragma pack(push, 1)
class chainsaw::BoxShape : public chainsaw::ColliderShape {
public:
    via::OBB _Shape; // 0x10
}; // Size: 0x7c
#pragma pack(pop)
