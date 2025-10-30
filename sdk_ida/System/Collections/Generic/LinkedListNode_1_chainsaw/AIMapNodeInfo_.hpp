#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_;
class chainsaw::AIMapNodeInfo;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_* prev; // 0x20
    chainsaw::AIMapNodeInfo* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
