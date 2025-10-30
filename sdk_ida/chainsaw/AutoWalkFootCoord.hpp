#pragma once
#include ".\AutoWalkCoord.hpp"
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::AutoWalkFootCoord : public System::ValueType {
public:
    chainsaw::AutoWalkCoord Left; // 0x10
    char pad_50[0x20];
}; // Size: 0x70
#pragma pack(pop)
