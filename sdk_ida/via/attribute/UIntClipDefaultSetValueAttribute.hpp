#pragma once
#include ".\ClipDefaultSetValueAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::UIntClipDefaultSetValueAttribute : public via::attribute::ClipDefaultSetValueAttribute {
public:
    uint32_t _Value; // 0x10
}; // Size: 0x14
#pragma pack(pop)
