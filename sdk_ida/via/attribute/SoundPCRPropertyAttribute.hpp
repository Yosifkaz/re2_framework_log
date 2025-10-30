#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class via::attribute::SoundPCRPropertyAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _ParentPropName_k__BackingField; // 0x10
    System::String* _OverridePropName_k__BackingField; // 0x18
    System::String__* _OverridePropNames_k__BackingField; // 0x20
    System::String__* _ParentPropNames_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
