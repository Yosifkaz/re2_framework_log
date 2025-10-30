#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Int32__;
#pragma pack(push, 1)
class System::Collections::Generic::BitHelper2 : public via::clr::ManagedObject {
public:
    int32_t _length; // 0x10
    char pad_14[0x4];
    int32_t _arrayPtr; // 0x18
    char pad_1c[0x4];
    System::Int32__* _array; // 0x20
    bool _useStackAlloc; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
