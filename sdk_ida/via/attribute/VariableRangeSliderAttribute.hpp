#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::VariableRangeSliderAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _MinimumPropertyName_k__BackingField; // 0x10
    System::String* _MaximumPropertyName_k__BackingField; // 0x18
    bool _ShowRange_k__BackingField; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
