#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceKeyframe : public chainsaw::AppObjectBase {
public:
    float _Time; // 0x10
    float _Ratio; // 0x14
    int32_t _Interpolate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
