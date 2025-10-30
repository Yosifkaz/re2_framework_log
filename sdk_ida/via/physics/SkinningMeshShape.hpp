#pragma once
#include ".\Shape.hpp"
#pragma pack(push, 1)
class via::physics::SkinningMeshShape : public via::physics::Shape {
    char pad_60[0x30];
}; // Size: 0x90
#pragma pack(pop)
