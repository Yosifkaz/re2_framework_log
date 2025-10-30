#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::SelectableAttribute : public System::Attribute {
public:
    System::String* _selectedPropertyName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
