#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::MultipleTextSelectorAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _valuesName; // 0x10
    System::String* _displayNamesName; // 0x18
    System::String* _descriptionsName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
