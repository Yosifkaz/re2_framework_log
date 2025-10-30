#pragma once
#include ".\TypeEditorAttribute.hpp"
#pragma pack(push, 1)
class via::attribute::Graph2dAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _MinX; // 0x10
    double _MaxX; // 0x18
    double _MinY; // 0x20
    double _MaxY; // 0x28
    uint32_t _Horizontal; // 0x30
    uint32_t _Vertical; // 0x34
}; // Size: 0x38
#pragma pack(pop)
