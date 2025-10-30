#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RetargetInterpolationInfo : public chainsaw::AppObjectBase {
public:
    bool Setup; // 0x10
    bool Valid; // 0x11
    bool ToRetarget; // 0x12
    char pad_13[0x1];
    uint32_t MotionBankID; // 0x14
    uint32_t MotionID; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
