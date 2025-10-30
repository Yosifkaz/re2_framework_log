#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::TimeSpan : public System::ValueType {
public:
    int64_t mThicks; // 0x10
}; // Size: 0x18
#pragma pack(pop)
