#pragma once
#include "..\..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::gesture::HoldEvalParams : public System::ValueType {
public:
    float _r; // 0x10
    float _t; // 0x14
}; // Size: 0x18
#pragma pack(pop)
