#pragma once
#include ".\Ch6CommonHeadUpdater.hpp"
class chainsaw::WeaponAdaptiveFeedBackParam;
class chainsaw::PlayerTargetSelector;
#pragma pack(push, 1)
class chainsaw::Ch6i2z0HeadUpdater : public chainsaw::Ch6CommonHeadUpdater {
public:
    int32_t _DamageInCombat_k__BackingField; // 0x5c0
    char pad_5c4[0x4];
    chainsaw::PlayerTargetSelector* _TargetSelectorDriver_k__BackingField; // 0x5c8
    bool _IsNoHitGrapple_k__BackingField; // 0x5d0
    char pad_5d1[0x7];
    chainsaw::WeaponAdaptiveFeedBackParam* _BulletRushNormalAdaptiveFeedBackParam; // 0x5d8
    chainsaw::WeaponAdaptiveFeedBackParam* _BulletRushHoldAdaptiveFeedBackParam; // 0x5e0
    bool _IsAddTreasureWithAshley_k__BackingField; // 0x5e8
    char pad_5e9[0x3];
    uint32_t _TmpPlayerCostumePresetID_k__BackingField; // 0x5ec
    uint32_t _TmpPartnerCostumePresetID_k__BackingField; // 0x5f0
    bool __RequestDefaultBody_k__BackingField; // 0x5f4
    char pad_5f5[0x3];
    float _BareHandTimer; // 0x5f8
    bool _OnMeleeEquip; // 0x5fc
    char pad_5fd[0x3];
    chainsaw::WeaponAdaptiveFeedBackParam* _LeftParam; // 0x600
    chainsaw::WeaponAdaptiveFeedBackParam* _RightParam; // 0x608
    bool _EnableUpdateWeaponAdaptiveFeedBackParam; // 0x610
    char pad_611[0x7];
}; // Size: 0x618
#pragma pack(pop)
