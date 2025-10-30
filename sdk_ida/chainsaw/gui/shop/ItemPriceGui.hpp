#pragma once
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::ItemPriceGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootControl; // 0x10
    via::gui::Text* _PriceText; // 0x18
}; // Size: 0x20
#pragma pack(pop)
