#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::MemorySizeEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    int64_t _MinSize_k__BackingField; // 0x10
    int64_t _MaxSize_k__BackingField; // 0x18
    int64_t _AlignSize_k__BackingField; // 0x20
    int32_t _Unit_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
