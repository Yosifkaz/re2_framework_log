#pragma once
#include ".\GmElevator.hpp"
class chainsaw::GmLever__;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::GmMonorail : public chainsaw::GmElevator {
public:
    chainsaw::GmLever__* _Levers; // 0x220
    int32_t _MonorailRno; // 0x228
    char pad_22c[0x4];
    via::motion::TreeLayer* _Layer; // 0x230
    float MotionSpeed; // 0x238
    char pad_23c[0x4];
}; // Size: 0x240
#pragma pack(pop)
