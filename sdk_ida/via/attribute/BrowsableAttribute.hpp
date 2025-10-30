#pragma once
#include ".\DevelopAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::BrowsableAttribute : public via::attribute::DevelopAttribute {
public:
    bool mBrowsable; // 0x10
}; // Size: 0x11
#pragma pack(pop)
