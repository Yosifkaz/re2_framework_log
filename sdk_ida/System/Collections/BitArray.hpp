#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::BitArray;
class System::Int32__;
#pragma pack(push, 1)
class System::Collections::BitArray : public via::clr::ManagedObject {
public:
    class Enumerator : public via::clr::ManagedObject {
    public:
        System::Collections::BitArray* mBitArray; // 0x10
        int32_t mIndex; // 0x18
        bool mCurrentElement; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    System::Int32__* mArray; // 0x10
    int32_t mLength; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
