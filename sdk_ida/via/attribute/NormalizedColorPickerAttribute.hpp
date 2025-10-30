#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::NormalizedColorPickerAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _modeName; // 0x10
    bool _OnlyHSVMode_k__BackingField; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
