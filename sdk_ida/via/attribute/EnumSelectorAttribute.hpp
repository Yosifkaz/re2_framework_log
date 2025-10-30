#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::EnumSelectorAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _itemsSourceName; // 0x10
    System::String* _itemsValueName; // 0x18
    System::String* _itemsDescriptionName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
