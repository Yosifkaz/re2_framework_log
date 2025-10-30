#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::UIntPtr : public System::ValueType {
public:
    uint64_t mValue; // 0x10
}; // Size: 0x18
#pragma pack(pop)
