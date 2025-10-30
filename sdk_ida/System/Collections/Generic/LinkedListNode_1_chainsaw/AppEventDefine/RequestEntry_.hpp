#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::AppEventDefine::RequestEntry_;
class RequestEntry;
class System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventDefine::RequestEntry_;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventDefine::RequestEntry_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::AppEventDefine::RequestEntry_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventDefine::RequestEntry_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventDefine::RequestEntry_* prev; // 0x20
    chainsaw::AppEventDefine::RequestEntry* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
