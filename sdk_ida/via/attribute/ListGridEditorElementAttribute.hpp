#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ListGridEditorElementAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* _columnName; // 0x10
    int32_t _columnWidthMin; // 0x18
    int32_t _columnWidthMax; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
