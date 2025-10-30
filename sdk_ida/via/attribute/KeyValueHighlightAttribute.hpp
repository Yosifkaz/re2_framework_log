#pragma once
#include "..\Color.hpp"
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::KeyValueHighlightAttribute : public System::Attribute {
public:
    uint32_t _ComparisonType; // 0x10
    via::Color _HighlightColor; // 0x14
}; // Size: 0x28
#pragma pack(pop)
