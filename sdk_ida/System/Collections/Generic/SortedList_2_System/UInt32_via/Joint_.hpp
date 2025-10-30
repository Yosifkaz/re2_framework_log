#pragma once
class System::Collections::Generic::SortedList_2::KeyList_System::UInt32_via::Joint_;
class System::UInt32__;
class via::Joint__;
class System::Collections::Generic::IComparer_1_System::UInt32_;
class System::Collections::Generic::SortedList_2::ValueList_System::UInt32_via::Joint_;
#pragma pack(push, 1)
class System::Collections::Generic::SortedList_2_System::UInt32_via::Joint_ {
public:
    char pad_0[0x10];
    System::UInt32__* keys; // 0x10
    via::Joint__* values; // 0x18
    int32_t _size; // 0x20
    int32_t version; // 0x24
    System::Collections::Generic::IComparer_1_System::UInt32_* comparer; // 0x28
    System::Collections::Generic::SortedList_2::KeyList_System::UInt32_via::Joint_* keyList; // 0x30
    System::Collections::Generic::SortedList_2::ValueList_System::UInt32_via::Joint_* valueList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
