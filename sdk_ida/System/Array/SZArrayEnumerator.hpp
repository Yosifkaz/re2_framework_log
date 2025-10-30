#pragma once
class System::Array;
#pragma pack(push, 1)
class System::Array::SZArrayEnumerator {
public:
    char pad_0[0x10];
    System::Array* mArray; // 0x10
    int32_t mIndex; // 0x18
    int32_t mCount; // 0x1c
    int32_t mStart; // 0x20
}; // Size: 0x24
#pragma pack(pop)
