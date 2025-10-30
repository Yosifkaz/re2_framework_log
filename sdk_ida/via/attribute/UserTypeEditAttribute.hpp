#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class via::attribute::UserTypeEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _editType; // 0x10
    System::String__* _arguments; // 0x18
}; // Size: 0x20
#pragma pack(pop)
