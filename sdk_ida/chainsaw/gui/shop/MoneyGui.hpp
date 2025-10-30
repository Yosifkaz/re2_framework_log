#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::MoneyInfoGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::MoneyGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::MoneyInfoGui* _MoneyInfoGui; // 0x18
}; // Size: 0x20
#pragma pack(pop)
