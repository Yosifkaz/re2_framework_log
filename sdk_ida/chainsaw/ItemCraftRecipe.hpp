#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemCraftMaterial__;
class chainsaw::ItemCraftResultSetting__;
class chainsaw::ItemCraftBonusSetting;
#pragma pack(push, 1)
class chainsaw::ItemCraftRecipe : public chainsaw::AppObjectBase {
public:
    chainsaw::ItemCraftResultSetting__* _ResultSettings; // 0x10
    chainsaw::ItemCraftMaterial__* _RequiredItems; // 0x18
    chainsaw::ItemCraftBonusSetting* _BonusSetting; // 0x20
    int32_t _RecipeID; // 0x28
    int32_t _Category; // 0x2c
    float _CraftTime; // 0x30
    bool _DrawWave; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
