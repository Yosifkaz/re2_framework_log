#pragma once
#include ".\SignedDistanceField.hpp"
#pragma pack(push, 1)
class via::render::MeshSignedDistanceField : public via::render::SignedDistanceField {
    char pad_38[0x10];
}; // Size: 0x48
#pragma pack(pop)
