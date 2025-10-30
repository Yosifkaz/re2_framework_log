#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::VectorEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    double _stepValue; // 0x10
    double _minX; // 0x18
    double _minY; // 0x20
    double _minZ; // 0x28
    double _minW; // 0x30
    double _maxX; // 0x38
    double _maxY; // 0x40
    double _maxZ; // 0x48
    double _maxW; // 0x50
    System::String* _stringFormat; // 0x58
}; // Size: 0x60
#pragma pack(pop)
