#pragma once
#include ".\PlayerConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_MotionEnd : public chainsaw::PlayerConditionBase {
public:
    class EndType__ {
    }; // Size: 0x0

    class EndType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    int32_t _Layer; // 0x10
    uint8_t _End; // 0x14
    char pad_15[0x3];
    float _EndTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
