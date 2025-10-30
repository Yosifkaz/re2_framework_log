#pragma once
#include "..\..\ArrayBuilder_1_via\gui\GridPos___.hpp"
class via::gui::GridPos__;
#pragma pack(push, 1)
class System::Collections::Generic::LargeArrayBuilder_1_via::gui::GridPos_ {
public:
    char pad_0[0x10];
    int32_t _maxCapacity; // 0x10
    char pad_14[0x4];
    via::gui::GridPos__* _first; // 0x18
    System::Collections::Generic::ArrayBuilder_1_via::gui::GridPos___ _buffers; // 0x20
    int32_t _count; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
