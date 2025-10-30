#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Double : public System::ValueType {
public:
    double mValue; // 0x10
}; // Size: 0x18
#pragma pack(pop)
