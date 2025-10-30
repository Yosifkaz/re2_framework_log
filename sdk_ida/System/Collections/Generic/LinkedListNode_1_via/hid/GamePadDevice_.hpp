#pragma once
class System::Collections::Generic::LinkedListNode_1_via::hid::GamePadDevice_;
class System::Collections::Generic::LinkedList_1_via::hid::GamePadDevice_;
class via::hid::GamePadDevice;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_via::hid::GamePadDevice_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_via::hid::GamePadDevice_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_via::hid::GamePadDevice_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_via::hid::GamePadDevice_* prev; // 0x20
    via::hid::GamePadDevice* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
