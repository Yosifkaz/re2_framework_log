#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Char : public System::ValueType {
public:
    wchar_t m_value; // 0x10
}; // Size: 0x12
#pragma pack(pop)
