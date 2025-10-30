#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::NumberEditLAttribute : public via::attribute::TypeEditorAttribute {
public:
    int64_t _minValue; // 0x10
    int64_t _maxValue; // 0x18
    int64_t _stepValue; // 0x20
    System::String* _stringFormat; // 0x28
    System::String* _previewStringFormat; // 0x30
}; // Size: 0x38
#pragma pack(pop)
