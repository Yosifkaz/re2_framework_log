#pragma once
#include ".\Ch1c0z0SpawnParam.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0SpawnParamMercenaries : public chainsaw::Ch1c0z0SpawnParam {
public:
    bool _IsUseApproachMode; // 0x3b0
    char pad_3b1[0x7];
    chainsaw::FlagCondition* _StartApproachModeFlag; // 0x3b8
    bool _Preload; // 0x3c0
    char pad_3c1[0x3];
    int32_t _OverwriteParasiteSetting; // 0x3c4
    float _OverwriteParasiteAppearanceProbability; // 0x3c8
    bool _IsOverwriteMontageID; // 0x3cc
    char pad_3cd[0x3];
    uint32_t _OverwriteMontageID; // 0x3d0
    char pad_3d4[0x4];
}; // Size: 0x3d8
#pragma pack(pop)
