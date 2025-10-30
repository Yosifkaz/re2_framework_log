#pragma once
class System::Collections::Generic::LinkedListNode_1_share::SceneActivateMediator::Entry_;
class System::Collections::Generic::LinkedList_1_share::SceneActivateMediator::Entry_;
class Entry;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedList_1::Enumerator_share::SceneActivateMediator::Entry_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_share::SceneActivateMediator::Entry_* _list; // 0x10
    System::Collections::Generic::LinkedListNode_1_share::SceneActivateMediator::Entry_* _node; // 0x18
    int32_t _version; // 0x20
    char pad_24[0x4];
    share::SceneActivateMediator::Entry* _current; // 0x28
    int32_t _index; // 0x30
}; // Size: 0x34
#pragma pack(pop)
