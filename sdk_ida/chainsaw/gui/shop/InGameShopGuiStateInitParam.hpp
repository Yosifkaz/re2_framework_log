#pragma once
#include "..\GuiStateInitParam.hpp"
class chainsaw::InGameShopStateController;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiStateInitParam : public chainsaw::gui::GuiStateInitParam {
public:
    chainsaw::InGameShopStateController* Controller; // 0x10
}; // Size: 0x18
#pragma pack(pop)
