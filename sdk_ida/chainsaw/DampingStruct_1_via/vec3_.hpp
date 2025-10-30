#pragma once
#include "..\..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::DampingStruct_1_via::vec3_ {
public:
    char pad_0[0x10];
    float _Log_k__BackingField; // 0x10
    float _Exp_k__BackingField; // 0x14
    float _DampingRate; // 0x18
    float _DampingTime; // 0x1c
    via::vec3 _Current; // 0x20
    char pad_3c[0x4];
    via::vec3 _Source; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
