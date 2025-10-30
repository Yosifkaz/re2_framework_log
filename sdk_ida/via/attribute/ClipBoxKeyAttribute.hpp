#pragma once
#include "..\Color.hpp"
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ClipBoxKeyAttribute : public System::Attribute {
public:
    System::String* _IsInRangeName; // 0x10
    via::Color _KeyColor; // 0x18
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
