#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShellBaseLifeInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Type; // 0x10
    float _Time; // 0x14
    float _Distance; // 0x18
    bool _TerrainHit; // 0x1c
    bool _WaterSufaceHit; // 0x1d
    bool _CorrectEndPosition; // 0x1e
    char pad_1f[0x1];
}; // Size: 0x20
#pragma pack(pop)
