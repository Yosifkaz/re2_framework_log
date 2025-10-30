#pragma once
#include "..\..\..\..\Guid.hpp"
#pragma pack(push, 1)
class System::Collections::Generic::HashSet_1::Slot_System::Guid_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    System::Guid value; // 0x18
}; // Size: 0x38
#pragma pack(pop)
