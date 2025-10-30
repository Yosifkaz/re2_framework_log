#pragma once
#include "..\..\via\Quaternion.hpp"
#pragma pack(push, 1)
class chainsaw::DampingStruct_1_via::Quaternion_ {
public:
    char pad_0[0x10];
    float _Log_k__BackingField; // 0x10
    float _Exp_k__BackingField; // 0x14
    float _DampingRate; // 0x18
    float _DampingTime; // 0x1c
    via::Quaternion _Current; // 0x20
    via::Quaternion _Source; // 0x40
}; // Size: 0x60
#pragma pack(pop)
