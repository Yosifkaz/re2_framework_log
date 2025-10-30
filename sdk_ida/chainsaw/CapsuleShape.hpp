#pragma once
#include "..\via\Capsule.hpp"
#include ".\ColliderShape.hpp"
#pragma pack(push, 1)
class chainsaw::CapsuleShape : public chainsaw::ColliderShape {
public:
    via::Capsule _Shape; // 0x10
}; // Size: 0x4c
#pragma pack(pop)
