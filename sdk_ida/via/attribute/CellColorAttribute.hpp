#pragma once
#include ".\DevelopAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::CellColorAttribute : public via::attribute::DevelopAttribute {
public:
    uint8_t _r; // 0x10
    uint8_t _g; // 0x11
    uint8_t _b; // 0x12
}; // Size: 0x13
#pragma pack(pop)
