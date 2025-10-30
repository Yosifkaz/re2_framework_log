#pragma once
#include "..\..\..\..\..\via\Quaternion.hpp"
#pragma pack(push, 1)
class System::Collections::Generic::KeyValuePair_2_System::UInt32_via::Quaternion_ {
public:
    char pad_0[0x10];
    uint32_t mKey; // 0x10
    char pad_14[0xc];
    via::Quaternion mValue; // 0x20
}; // Size: 0x40
#pragma pack(pop)
