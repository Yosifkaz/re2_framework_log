#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::SliderAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _minValue; // 0x10
    double _maxValue; // 0x18
    double _tickFrequency; // 0x20
    double _smallChange; // 0x28
    double _largeChange; // 0x30
}; // Size: 0x38
#pragma pack(pop)
