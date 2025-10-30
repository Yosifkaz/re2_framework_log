#pragma once
#include ".\Ch6CommonHeadUpdater.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6i3z0HeadUpdater : public chainsaw::Ch6CommonHeadUpdater {
public:
    int32_t _DamageInCombat_k__BackingField; // 0x5c0
    bool _IsAddTreasureWithAshley_k__BackingField; // 0x5c4
    char pad_5c5[0x3];
    uint32_t _TmpPlayerCostumePresetID_k__BackingField; // 0x5c8
    uint32_t _TmpPartnerCostumePresetID_k__BackingField; // 0x5cc
    bool __ForceOneReload_k__BackingField; // 0x5d0
    bool __ForceOneReloadPlaying_k__BackingField; // 0x5d1
    char pad_5d2[0x2];
}; // Size: 0x5d4
#pragma pack(pop)
