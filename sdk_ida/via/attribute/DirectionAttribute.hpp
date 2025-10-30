#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::DirectionAttribute : public via::attribute::TypeEditorAttribute {
public:
    bool _relative; // 0x10
}; // Size: 0x11
#pragma pack(pop)
