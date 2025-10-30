#pragma once
#include ".\CharacterHeadDriver.hpp"
class share::PrefabController;
class chainsaw::CharacterDynamicMotionBankAttacher;
#pragma pack(push, 1)
class chainsaw::PlayerCostumeDynamicMotionBankDriver : public chainsaw::CharacterHeadDriver {
public:
    bool _IsAddedCostumeMotBank; // 0x38
    bool _IsResultWait_AddedCostumeMotBank; // 0x39
    char pad_3a[0x2];
    uint32_t _AdaptedCostumeMotBankPresetID; // 0x3c
    share::PrefabController* _PrefabController; // 0x40
    chainsaw::CharacterDynamicMotionBankAttacher* _Attacher; // 0x48
}; // Size: 0x50
#pragma pack(pop)
