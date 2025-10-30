#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::WaitZoneParam_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::WaitZoneParam_;
class chainsaw::WaitZoneParam;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::WaitZoneParam_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::WaitZoneParam_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::WaitZoneParam_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::WaitZoneParam_* prev; // 0x20
    chainsaw::WaitZoneParam* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
