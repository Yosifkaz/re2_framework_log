#pragma once
#include "..\ArrayBuilder_1_share\GameIdentifier___.hpp"
class share::GameIdentifier__;
#pragma pack(push, 1)
class System::Collections::Generic::LargeArrayBuilder_1_share::GameIdentifier_ {
public:
    char pad_0[0x10];
    int32_t _maxCapacity; // 0x10
    char pad_14[0x4];
    share::GameIdentifier__* _first; // 0x18
    System::Collections::Generic::ArrayBuilder_1_share::GameIdentifier___ _buffers; // 0x20
    int32_t _count; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
