#pragma once
#include "..\..\..\..\..\Guid.hpp"
class System::String;
#pragma pack(push, 1)
class System::Collections::Generic::Dictionary_2::Entry_System::String_System::Guid_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    System::String* key; // 0x18
    System::Guid value; // 0x20
}; // Size: 0x40
#pragma pack(pop)
