#pragma once
#include "..\Guid.hpp"
#pragma pack(push, 1)
class System::Nullable_1_System::Guid_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0x7];
    System::Guid _Value; // 0x18
}; // Size: 0x38
#pragma pack(pop)
