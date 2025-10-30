#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Panel__;
class via::gui::Text__;
#pragma pack(push, 1)
class chainsaw::gui::JewelIconGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootPanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel__* _JewelIcons; // 0x18
    via::gui::Text__* _PriceTexts; // 0x20
}; // Size: 0x28
#pragma pack(pop)
