#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::AutoWalkCoord : public System::ValueType {
public:
    via::vec3 Pos; // 0x10
    char pad_2c[0x14];
}; // Size: 0x40
#pragma pack(pop)
