#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0SpawnParamCommon.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z2SpawnParam : public chainsaw::Ch1c0SpawnParamCommon {
public:
    int32_t _SetStrangeFlameVariation; // 0x3b0
    uint32_t _Ch1c0z2MontageID; // 0x3b4
    char pad_3b8[0x8];
    via::vec3 _SetFirstRPGAimPos; // 0x3c0
    char pad_3dc[0x4];
}; // Size: 0x3e0
#pragma pack(pop)
