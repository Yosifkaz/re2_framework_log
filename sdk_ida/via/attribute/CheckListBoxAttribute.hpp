#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class via::attribute::CheckListBoxAttribute : public System::Attribute {
public:
    System::String* _ItemsSourceName_k__BackingField; // 0x10
    System::String* _DisplayMemberPath_k__BackingField; // 0x18
    System::String* _ColorMemberPath_k__BackingField; // 0x20
    System::String__* _ItemNames_k__BackingField; // 0x28
    bool _ButtonVisible_k__BackingField; // 0x30
    bool _OutputBits_k__BackingField; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)
