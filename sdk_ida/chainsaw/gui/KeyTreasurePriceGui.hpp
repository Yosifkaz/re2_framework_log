#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasurePriceGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _PriceText; // 0x18
    via::gui::Text* _TempText; // 0x20
}; // Size: 0x28
#pragma pack(pop)
