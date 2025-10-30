#pragma once
#include ".\Stack.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Object;
class System::Object__;
#pragma pack(push, 1)
class System::Collections::Stack : public via::clr::ManagedObject {
public:
    class SyncStack : public System::Collections::Stack {
    public:
        System::Collections::Stack* _s; // 0x20
        System::Object* _root; // 0x28
    }; // Size: 0x30

    class StackEnumerator : public via::clr::ManagedObject {
    public:
        System::Collections::Stack* _stack; // 0x10
        int32_t _index; // 0x18
        int32_t _version; // 0x1c
        System::Object* _currentElement; // 0x20
    }; // Size: 0x28

    System::Object__* _array; // 0x10
    int32_t _size; // 0x18
    int32_t _version; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
