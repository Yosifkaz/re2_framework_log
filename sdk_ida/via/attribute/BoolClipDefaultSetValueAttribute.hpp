#pragma once
#include ".\ClipDefaultSetValueAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::BoolClipDefaultSetValueAttribute : public via::attribute::ClipDefaultSetValueAttribute {
public:
    bool _Value; // 0x10
}; // Size: 0x11
#pragma pack(pop)
