#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class via::attribute::BitsValueAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _ItemsSourceName_k__BackingField; // 0x10
    System::String* _DescriptionsSourceName_k__BackingField; // 0x18
    System::String* _ItemsValueName_k__BackingField; // 0x20
    System::String__* _ItemNames_k__BackingField; // 0x28
    System::String__* _Descriptions_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
