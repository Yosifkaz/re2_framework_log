#pragma once
#include "..\..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::gesture::ScratchEvalParams : public System::ValueType {
public:
    float _deltaVecDotMax; // 0x10
    float _unitTime; // 0x14
    uint32_t _scratchCountMin; // 0x18
    float _deltaVelMin; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
