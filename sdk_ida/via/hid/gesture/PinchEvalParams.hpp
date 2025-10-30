#pragma once
#include "..\..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::gesture::PinchEvalParams : public System::ValueType {
public:
    float _deltaVelMin; // 0x10
    float _deltaVecDotMax; // 0x14
}; // Size: 0x18
#pragma pack(pop)
