#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::MutableSliderAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _tickFrequency; // 0x10
    double _smallChange; // 0x18
    double _largeChange; // 0x20
}; // Size: 0x28
#pragma pack(pop)
