#pragma once
class RequestBase__;
#pragma pack(push, 1)
class System::Collections::Generic::Queue_1_chainsaw::AttacheCaseResourceManager::RequestBase_ {
public:
    char pad_0[0x10];
    chainsaw::AttacheCaseResourceManager::RequestBase__* _array; // 0x10
    int32_t _head; // 0x18
    int32_t _tail; // 0x1c
    int32_t _size; // 0x20
    int32_t _version; // 0x24
}; // Size: 0x28
#pragma pack(pop)
