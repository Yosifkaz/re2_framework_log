#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::SoundIdNameAttribute : public System::Attribute {
public:
    int32_t _CategoryIndex_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _CategoryName_k__BackingField; // 0x18
    System::String* _CategoryIndexPropName_k__BackingField; // 0x20
    System::String* _GroupIdPropName_k__BackingField; // 0x28
    int32_t _GroupCategoryIndex_k__BackingField; // 0x30
    bool _RestrictDuplicate_k__BackingField; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
