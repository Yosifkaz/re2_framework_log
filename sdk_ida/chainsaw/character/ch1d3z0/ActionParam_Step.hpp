#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::ActionParam_Step : public chainsaw::AppObjectBase {
public:
    float _TimeLimit; // 0x10
    int32_t _EaseTypeX; // 0x14
    int32_t _EaseTypeY; // 0x18
    int32_t _EaseTypeZ; // 0x1c
    float _RepeatProbability; // 0x20
    float _RepeatStartTime; // 0x24
}; // Size: 0x28
#pragma pack(pop)
