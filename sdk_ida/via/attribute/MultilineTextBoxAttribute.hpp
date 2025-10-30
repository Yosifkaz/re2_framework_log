#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::MultilineTextBoxAttribute : public via::attribute::TypeEditorAttribute {
public:
    int32_t _minLines; // 0x10
}; // Size: 0x14
#pragma pack(pop)
