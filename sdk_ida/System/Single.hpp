#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Single : public System::ValueType {
public:
    float mValue; // 0x10
}; // Size: 0x14
#pragma pack(pop)
