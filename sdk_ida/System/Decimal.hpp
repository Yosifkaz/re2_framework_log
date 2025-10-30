#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Decimal : public System::ValueType {
public:
    int32_t flags; // 0x10
    int32_t hi; // 0x14
    int32_t lo; // 0x18
    int32_t mid; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
