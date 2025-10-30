#pragma once
#include "..\via\Point.hpp"
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::Triangle2D : public System::ValueType {
public:
    via::Point p0; // 0x10
    char pad_28[0x10];
}; // Size: 0x38
#pragma pack(pop)
