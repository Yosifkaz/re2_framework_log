#pragma once
#include "..\..\Float3.hpp"
#pragma pack(push, 1)
class via::effect::dev::DumpGpuParticleData {
public:
    char pad_0[0x10];
    via::Float3 pos; // 0x10
}; // Size: 0x2c
#pragma pack(pop)
