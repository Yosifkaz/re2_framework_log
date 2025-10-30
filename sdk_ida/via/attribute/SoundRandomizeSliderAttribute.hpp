#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::SoundRandomizeSliderAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _MinimumValue_k__BackingField; // 0x10
    double _MaximumValue_k__BackingField; // 0x18
    System::String* _EnablePropertyName_k__BackingField; // 0x20
    System::String* _MinimumOffsetPropertyName_k__BackingField; // 0x28
    double _MinimumOffsetLowerLimitValue_k__BackingField; // 0x30
    System::String* _MaximumOffsetPropertyName_k__BackingField; // 0x38
    double _MaximumOffsetUpperLimitValue_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
