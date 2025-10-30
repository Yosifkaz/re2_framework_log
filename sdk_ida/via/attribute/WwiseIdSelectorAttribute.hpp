#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::WwiseIdSelectorAttribute : public System::Attribute {
public:
    int32_t _Category_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _ParentPropName_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
