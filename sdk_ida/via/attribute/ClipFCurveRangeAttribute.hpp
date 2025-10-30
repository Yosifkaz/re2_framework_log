#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::ClipFCurveRangeAttribute : public System::Attribute {
public:
    double _MinValue; // 0x10
    double _MaxValue; // 0x18
}; // Size: 0x20
#pragma pack(pop)
