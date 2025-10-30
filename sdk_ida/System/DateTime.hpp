#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::DateTime : public System::ValueType {
public:
    uint64_t mDate; // 0x10
}; // Size: 0x18
#pragma pack(pop)
