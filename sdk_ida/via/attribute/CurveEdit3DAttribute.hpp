#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::CurveEdit3DAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _MaxFrame; // 0x10
    double _MinFrame; // 0x18
    double _MaxValue; // 0x20
    double _MinValue; // 0x28
    double _EditorMaxValue; // 0x30
    double _EditorMinValue; // 0x38
    bool _ShowValueRange; // 0x40
    bool _ShowTimeRange; // 0x41
    bool _ShowLoopUI; // 0x42
    char pad_43[0x1];
    float _TimeRangeMin; // 0x44
    float _TimeRangeMax; // 0x48
    char pad_4c[0x4];
    System::String* _AxisLabelX; // 0x50
    System::String* _AxisLabelY; // 0x58
}; // Size: 0x60
#pragma pack(pop)
