#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Boolean : public System::ValueType {
public:
    bool mValue; // 0x10
}; // Size: 0x11
#pragma pack(pop)
