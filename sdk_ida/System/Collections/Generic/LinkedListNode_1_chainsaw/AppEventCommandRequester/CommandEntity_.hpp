#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::AppEventCommandRequester::CommandEntity_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventCommandRequester::CommandEntity_;
class CommandEntity;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventCommandRequester::CommandEntity_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::AppEventCommandRequester::CommandEntity_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventCommandRequester::CommandEntity_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::AppEventCommandRequester::CommandEntity_* prev; // 0x20
    chainsaw::AppEventCommandRequester::CommandEntity* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
