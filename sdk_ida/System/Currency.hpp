#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Currency : public System::ValueType {
public:
    int64_t m_value; // 0x10
}; // Size: 0x18
#pragma pack(pop)
