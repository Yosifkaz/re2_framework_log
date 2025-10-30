#pragma once
#include "..\..\Float3.hpp"
#pragma pack(push, 1)
class via::effect::vortexel::VelocityDescription {
public:
    char pad_0[0x10];
    uint32_t emitType; // 0x10
    uint32_t directionType; // 0x14
    uint32_t attenuationType; // 0x18
    float speed; // 0x1c
    bool useOcclusionRate; // 0x20
    bool usePressureRate; // 0x21
    bool attenuatePressure; // 0x22
    char pad_23[0x1];
    float pressureMin; // 0x24
    float pressureMax; // 0x28
    via::Float3 normal; // 0x2c
}; // Size: 0x48
#pragma pack(pop)
