#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Int64 : public System::ValueType {
public:
    int64_t mValue; // 0x10
}; // Size: 0x18
#pragma pack(pop)
