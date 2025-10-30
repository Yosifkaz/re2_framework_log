#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ExShopIDConvertUserData;
class chainsaw::CostumeGuiSettingUserData;
class chainsaw::TextureHolderListUserData;
#pragma pack(push, 1)
class chainsaw::GuiCostumeMenuAdditionalBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ExShopIDConvertUserData* BonusIDConvertUserData; // 0x50
    chainsaw::CostumeGuiSettingUserData* CostumeGuiSettingUserData; // 0x58
    chainsaw::TextureHolderListUserData* TextureHolderListUserData; // 0x60
    bool IsUnlocked; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
