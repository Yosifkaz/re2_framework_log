#pragma once
#include "..\..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::gesture::FlickEvalParams : public System::ValueType {
public:
    float _deltaVelMin; // 0x10
}; // Size: 0x14
#pragma pack(pop)
