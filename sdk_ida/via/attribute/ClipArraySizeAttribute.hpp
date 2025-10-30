#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ClipArraySizeAttribute : public System::Attribute {
public:
    uint32_t _MaxSize; // 0x10
    char pad_14[0x4];
    System::String* _CountSetPropertyName; // 0x18
}; // Size: 0x20
#pragma pack(pop)
