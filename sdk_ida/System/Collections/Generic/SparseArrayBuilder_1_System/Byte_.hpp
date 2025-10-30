#pragma once
#include "..\LargeArrayBuilder_1_System\Byte_.hpp"
#include "..\ArrayBuilder_1_System\Collections\Generic\Marker_.hpp"
#pragma pack(push, 1)
class System::Collections::Generic::SparseArrayBuilder_1_System::Byte_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LargeArrayBuilder_1_System::Byte_ _builder; // 0x10
    int32_t _reservedCount; // 0x50
    char pad_54[0x8];
}; // Size: 0x5c
#pragma pack(pop)
