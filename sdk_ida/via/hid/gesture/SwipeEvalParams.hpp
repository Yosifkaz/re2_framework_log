#pragma once
#include "..\..\..\System\ValueType.hpp"
#include "..\..\vec2.hpp"
#pragma pack(push, 1)
class via::hid::gesture::SwipeEvalParams : public System::ValueType {
public:
    via::vec2 _deltaVelRange; // 0x10
    char pad_28[0x8];
}; // Size: 0x30
#pragma pack(pop)
