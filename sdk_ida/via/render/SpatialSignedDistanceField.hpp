#pragma once
#include ".\SignedDistanceField.hpp"
#pragma pack(push, 1)
class via::render::SpatialSignedDistanceField : public via::render::SignedDistanceField {
    char pad_38[0x88];
}; // Size: 0xc0
#pragma pack(pop)
