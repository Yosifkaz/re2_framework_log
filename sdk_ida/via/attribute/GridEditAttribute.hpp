#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String__;
class System::Int32__;
#pragma pack(push, 1)
class via::attribute::GridEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    int32_t _Height_k__BackingField; // 0x10
    bool _IsFixedSize_k__BackingField; // 0x14
    char pad_15[0x3];
    System::String__* _Columns_k__BackingField; // 0x18
    System::String__* _ColumnNames_k__BackingField; // 0x20
    System::Int32__* _ColumnWidths_k__BackingField; // 0x28
    bool _IsSplitterEnable_k__BackingField; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
