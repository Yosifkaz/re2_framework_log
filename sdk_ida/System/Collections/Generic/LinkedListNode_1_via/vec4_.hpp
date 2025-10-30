#pragma once
#include "..\..\..\..\via\vec4.hpp"
class System::Collections::Generic::LinkedListNode_1_via::vec4_;
class System::Collections::Generic::LinkedList_1_via::vec4_;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_via::vec4_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_via::vec4_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_via::vec4_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_via::vec4_* prev; // 0x20
    char pad_28[0x8];
    via::vec4 item; // 0x30
}; // Size: 0x50
#pragma pack(pop)
