#pragma once
#include ".\ClipDefaultSetValueAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::FloatClipDefaultSetValueAttribute : public via::attribute::ClipDefaultSetValueAttribute {
public:
    float _Value; // 0x10
}; // Size: 0x14
#pragma pack(pop)
