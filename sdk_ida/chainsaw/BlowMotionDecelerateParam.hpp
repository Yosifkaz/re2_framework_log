#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BlowMotionDecelerateParam : public chainsaw::AppObjectBase {
public:
    float _LineaDecelerateValue; // 0x10
    bool _EnableUpperCorrect; // 0x14
    char pad_15[0x3];
    float _UpperCorrectRate; // 0x18
    bool _EnableDownerCorrect; // 0x1c
    char pad_1d[0x3];
    float _DownerCorrectRate; // 0x20
}; // Size: 0x24
#pragma pack(pop)
