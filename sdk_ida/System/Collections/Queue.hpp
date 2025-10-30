#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\Queue.hpp"
class System::Object;
class System::Object__;
#pragma pack(push, 1)
class System::Collections::Queue : public via::clr::ManagedObject {
public:
    class SynchronizedQueue : public System::Collections::Queue {
    public:
        System::Collections::Queue* _q; // 0x30
        System::Object* _root; // 0x38
    }; // Size: 0x40

    class QueueEnumerator : public via::clr::ManagedObject {
    public:
        System::Collections::Queue* _q; // 0x10
        int32_t _index; // 0x18
        int32_t _version; // 0x1c
        System::Object* _currentElement; // 0x20
    }; // Size: 0x28

    System::Object__* _array; // 0x10
    int32_t _head; // 0x18
    int32_t _tail; // 0x1c
    int32_t _size; // 0x20
    int32_t _growFactor; // 0x24
    int32_t _version; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
