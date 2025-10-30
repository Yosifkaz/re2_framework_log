#pragma once
#include ".\Ch1c0z2SpawnParam.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2SpawnParamMercenaries : public chainsaw::Ch1c0z2SpawnParam {
public:
    bool _IsUseApproachMode; // 0x3e0
    char pad_3e1[0x7];
    chainsaw::FlagCondition* _StartApproachModeFlag; // 0x3e8
    bool _Preload; // 0x3f0
    bool _IsOverwriteMontageID; // 0x3f1
    char pad_3f2[0x2];
    uint32_t _OverwriteMontageID; // 0x3f4
    int32_t _OverwriteParasiteSetting; // 0x3f8
    float _OverwriteParasiteAppearanceProbability; // 0x3fc
}; // Size: 0x400
#pragma pack(pop)
