#pragma once
#include "..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::hid::GamePadTouchId : public System::ValueType {
public:
    uint8_t _id; // 0x10
}; // Size: 0x11
#pragma pack(pop)
