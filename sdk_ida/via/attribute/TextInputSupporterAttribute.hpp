#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::TextInputSupporterAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _itemsSourceName; // 0x10
    System::String* _itemsDescriptionName; // 0x18
    bool _validErrorFrame; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
