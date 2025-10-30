#pragma once
#include "..\GuiStateBase.hpp"
class chainsaw::InGameShopStateController;
class chainsaw::gui::shop::HoldGuideModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiStateBase : public chainsaw::gui::GuiStateBase {
public:
    bool _IsEnd_k__BackingField; // 0x10
    char pad_11[0x7];
    chainsaw::InGameShopStateController* __Controller_k__BackingField; // 0x18
    chainsaw::gui::shop::HoldGuideModule* __HoldGuide_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
