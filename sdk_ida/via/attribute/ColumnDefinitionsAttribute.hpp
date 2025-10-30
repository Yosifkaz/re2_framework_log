#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String__;
class System::Int32__;
#pragma pack(push, 1)
class via::attribute::ColumnDefinitionsAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String__* _Columns_k__BackingField; // 0x10
    System::String__* _ColumnNames_k__BackingField; // 0x18
    System::Int32__* _ColumnWidths_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
