#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::CurveEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _MaxFrame; // 0x10
    double _MinFrame; // 0x18
    double _MaxValue; // 0x20
    double _MinValue; // 0x28
    double _EditorMaxValue; // 0x30
    double _EditorMinValue; // 0x38
    int32_t _MaxFrameStep; // 0x40
    bool _ShowValueRange; // 0x44
    bool _ShowTimeRange; // 0x45
    bool _ShowLoopUI; // 0x46
    char pad_47[0x1];
    float _TimeRangeMin; // 0x48
    float _TimeRangeMax; // 0x4c
    System::String* _AxisLabelX; // 0x50
    System::String* _AxisLabelY; // 0x58
}; // Size: 0x60
#pragma pack(pop)
