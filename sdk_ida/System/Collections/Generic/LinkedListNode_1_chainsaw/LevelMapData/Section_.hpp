#pragma once
class System::Collections::Generic::LinkedList_1_chainsaw::LevelMapData::Section_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::LevelMapData::Section_;
class Section;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::LevelMapData::Section_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::LevelMapData::Section_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::LevelMapData::Section_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::LevelMapData::Section_* prev; // 0x20
    chainsaw::LevelMapData::Section* item; // 0x28
}; // Size: 0x30
#pragma pack(pop)
