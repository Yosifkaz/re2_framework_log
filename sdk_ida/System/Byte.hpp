#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Byte : public System::ValueType {
public:
    uint8_t mValue; // 0x10
}; // Size: 0x11
#pragma pack(pop)
