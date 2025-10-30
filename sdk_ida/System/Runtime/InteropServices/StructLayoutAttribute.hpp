#pragma once
#include "..\..\Attribute.hpp"
#pragma pack(push, 1)
class System::Runtime::InteropServices::StructLayoutAttribute : public System::Attribute {
public:
    int32_t _Val; // 0x10
    int32_t Pack; // 0x14
    int32_t Size; // 0x18
    int32_t CharSet; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
