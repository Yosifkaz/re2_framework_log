#pragma once
#include ".\Ch1c0z1SpawnParam.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SpawnParamMercenaries : public chainsaw::Ch1c0z1SpawnParam {
public:
    bool _Preload; // 0x480
    bool _IsOverwriteMontageID; // 0x481
    char pad_482[0x2];
    uint32_t _OverwriteMontageID; // 0x484
    int32_t _OverwriteParasiteSetting; // 0x488
    float _OverwriteParasiteAppearanceProbability; // 0x48c
}; // Size: 0x490
#pragma pack(pop)
