#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::UInt16 : public System::ValueType {
public:
    uint16_t mValue; // 0x10
}; // Size: 0x12
#pragma pack(pop)
