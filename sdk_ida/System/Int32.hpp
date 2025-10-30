#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Int32 : public System::ValueType {
public:
    int32_t mValue; // 0x10
}; // Size: 0x14
#pragma pack(pop)
