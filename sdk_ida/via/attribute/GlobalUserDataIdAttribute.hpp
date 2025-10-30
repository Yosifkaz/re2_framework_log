#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::GlobalUserDataIdAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _stringFormat; // 0x10
    System::String* _notFoundStringFormat; // 0x18
}; // Size: 0x20
#pragma pack(pop)
