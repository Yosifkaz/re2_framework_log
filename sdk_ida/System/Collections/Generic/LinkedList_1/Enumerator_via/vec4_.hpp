#pragma once
#include "..\..\..\..\..\via\vec4.hpp"
class System::Collections::Generic::LinkedList_1_via::vec4_;
class System::Collections::Generic::LinkedListNode_1_via::vec4_;
#pragma pack(push, 1)
class System::Collections::Generic::LinkedList_1::Enumerator_via::vec4_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::LinkedList_1_via::vec4_* _list; // 0x10
    System::Collections::Generic::LinkedListNode_1_via::vec4_* _node; // 0x18
    int32_t _version; // 0x20
    char pad_24[0xc];
    via::vec4 _current; // 0x30
}; // Size: 0x50
#pragma pack(pop)
