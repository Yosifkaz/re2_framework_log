#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::ListEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    bool _IsFixedSize; // 0x10
    bool _IsFixedOrder; // 0x11
    char pad_12[0x2];
    int32_t _EditorMinSize; // 0x14
    int32_t _EditorMaxSize; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
