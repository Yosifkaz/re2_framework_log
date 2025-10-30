#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::TextEnumSelectorAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _itemsSourceName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
