#pragma once
#include ".\Component.hpp"
#pragma pack(push, 1)
class via::Camera : public via::Component {
    char pad_30[0x68];
}; // Size: 0x98
#pragma pack(pop)
