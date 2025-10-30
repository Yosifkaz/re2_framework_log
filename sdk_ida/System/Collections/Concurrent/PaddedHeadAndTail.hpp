#pragma once
#include "..\..\ValueType.hpp"
#pragma pack(push, 1)
class System::Collections::Concurrent::PaddedHeadAndTail : public System::ValueType {
public:
    char pad_10[0x40];
    int32_t Head; // 0x50
    char pad_54[0x3c];
    int32_t Tail; // 0x90
    char pad_94[0x3c];
}; // Size: 0xd0
#pragma pack(pop)
