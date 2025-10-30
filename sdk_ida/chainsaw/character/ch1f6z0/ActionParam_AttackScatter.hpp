#pragma once
#include ".\ActionParam_ChanceTimeBase.hpp"
class via::vec2__;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackScatter : public chainsaw::character::ch1f6z0::ActionParam_ChanceTimeBase {
public:
    int32_t _ReadyMoveCount; // 0x28
    float _ScatterMaxDistance; // 0x2c
    via::vec2__* _ScatterOffsets; // 0x30
}; // Size: 0x38
#pragma pack(pop)
