#pragma once
class System::String;
#pragma pack(push, 1)
class System::Collections::Generic::HashSet_1::Slot_System::String_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    System::String* value; // 0x18
}; // Size: 0x20
#pragma pack(pop)
