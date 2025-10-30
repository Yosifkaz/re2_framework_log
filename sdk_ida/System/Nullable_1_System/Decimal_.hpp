#pragma once
#include "..\Decimal.hpp"
#pragma pack(push, 1)
class System::Nullable_1_System::Decimal_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0x3];
    System::Decimal _Value; // 0x14
}; // Size: 0x34
#pragma pack(pop)
