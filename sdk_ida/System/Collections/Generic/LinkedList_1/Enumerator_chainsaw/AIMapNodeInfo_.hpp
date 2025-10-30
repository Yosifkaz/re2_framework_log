#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_;
class chainsaw::AIMapNodeInfo;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedList_1::Enumerator_chainsaw::AIMapNodeInfo_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_* _list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_* _node; // 0x18
    int32_t _version; // 0x20
    char pad_24[0x4];
    chainsaw::AIMapNodeInfo* _current; // 0x28
    int32_t _index; // 0x30
}; // Size: 0x34
#pragma pack(pop)
