#pragma once
#include "..\..\..\..\..\chainsaw\JetSkiRouteDirectionHistory.hpp"
class System::Collections::Generic::LinkedList_1_chainsaw::JetSkiRouteDirectionHistory::Data_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::JetSkiRouteDirectionHistory::Data_;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_chainsaw::JetSkiRouteDirectionHistory::Data_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_chainsaw::JetSkiRouteDirectionHistory::Data_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_chainsaw::JetSkiRouteDirectionHistory::Data_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_chainsaw::JetSkiRouteDirectionHistory::Data_* prev; // 0x20
    chainsaw::JetSkiRouteDirectionHistory::Data item; // 0x28
}; // Size: 0x40
#pragma pack(pop)
