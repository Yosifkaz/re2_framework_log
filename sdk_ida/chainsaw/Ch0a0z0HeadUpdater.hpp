#pragma once
#include ".\PlayerHeadUpdater.hpp"
#pragma pack(push, 1)
class chainsaw::Ch0a0z0HeadUpdater : public chainsaw::PlayerHeadUpdater {
public:
    int32_t _DamageInCombat_k__BackingField; // 0x520
    bool _IsAddTreasureWithAshley_k__BackingField; // 0x524
    char pad_525[0x3];
    uint32_t _TmpPlayerCostumePresetID_k__BackingField; // 0x528
    uint32_t _TmpPartnerCostumePresetID_k__BackingField; // 0x52c
}; // Size: 0x530
#pragma pack(pop)
