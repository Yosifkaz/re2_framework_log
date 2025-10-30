#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::AudioRenderContentPropertyAttribute : public System::Attribute {
public:
    System::String* _TabName_k__BackingField; // 0x10
    int32_t _DisplayIndex_k__BackingField; // 0x18
    bool _FrozenColumn_k__BackingField; // 0x1c
    bool _ExpandProps_k__BackingField; // 0x1d
    char pad_1e[0x2];
    System::String* _KeyBinding_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
