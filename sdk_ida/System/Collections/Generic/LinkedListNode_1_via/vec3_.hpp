#pragma once
#include "..\..\..\..\via\vec3.hpp"
class System::Collections::Generic::LinkedListNode_1_via::vec3_;
class System::Collections::Generic::LinkedList_1_via::vec3_;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedListNode_1_via::vec3_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_via::vec3_* list; // 0x10
    System::Collections::Generic::LinkedListNode_1_via::vec3_* next; // 0x18
    System::Collections::Generic::LinkedListNode_1_via::vec3_* prev; // 0x20
    char pad_28[0x8];
    via::vec3 item; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
