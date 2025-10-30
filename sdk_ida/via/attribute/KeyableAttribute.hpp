#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::KeyableAttribute : public System::Attribute {
public:
    uint32_t _InterpolationFlag; // 0x10
    uint32_t _DefaultInterpolationType; // 0x14
    bool _IsRangeBool; // 0x18
    bool _IsSetAfterEndFrame; // 0x19
    char pad_1a[0x2];
    uint32_t _ArraySize; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
