#pragma once
#include "..\..\via\mat4.hpp"
#pragma pack(push, 1)
class chainsaw::DampingStruct_1_via::mat4_ {
public:
    char pad_0[0x10];
    float _Log_k__BackingField; // 0x10
    float _Exp_k__BackingField; // 0x14
    float _DampingRate; // 0x18
    float _DampingTime; // 0x1c
    via::mat4 _Current; // 0x20
    char pad_70[0x30];
    via::mat4 _Source; // 0xa0
}; // Size: 0xf0
#pragma pack(pop)
