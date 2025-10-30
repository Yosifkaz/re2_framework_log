#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ColorPickerAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _modeName; // 0x10
    bool _normalized; // 0x18
    bool _useAlpha; // 0x19
    char pad_1a[0x6];
}; // Size: 0x20
#pragma pack(pop)
