#pragma once
#include ".\Shape.hpp"
#pragma pack(push, 1)
class via::physics::DeformableMeshShape : public via::physics::Shape {
    char pad_60[0xe0];
}; // Size: 0x140
#pragma pack(pop)
