#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Int16 : public System::ValueType {
public:
    int16_t mValue; // 0x10
}; // Size: 0x12
#pragma pack(pop)
