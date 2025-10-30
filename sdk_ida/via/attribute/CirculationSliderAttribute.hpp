#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::CirculationSliderAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _MinValue; // 0x10
    double _MaxValue; // 0x18
    double _TickFrequency; // 0x20
    double _SmallChange; // 0x28
    double _LargeChange; // 0x30
    double _Rotate; // 0x38
    bool _IsLoop; // 0x40
    bool _IsShowProgress; // 0x41
    char pad_42[0x6];
}; // Size: 0x48
#pragma pack(pop)
