#pragma once
#include "..\..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::gesture::DoubleSwipeEvalParams : public System::ValueType {
public:
    float _deltaVelMin; // 0x10
    float _deltaVecDotMin; // 0x14
}; // Size: 0x18
#pragma pack(pop)
