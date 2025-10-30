#pragma once
#include "..\fsm\Action.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::ActionPlayMotion : public via::fsm::Action {
public:
    class FrameControl__ {
    }; // Size: 0x0

    class FrameControl : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x20];
}; // Size: 0x38
#pragma pack(pop)
