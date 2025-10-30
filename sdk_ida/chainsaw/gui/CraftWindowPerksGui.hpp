#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::ScrollList;
#pragma pack(push, 1)
class chainsaw::gui::CraftWindowPerksGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class PerksListGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::ScrollList* _ScrollList; // 0x10
    }; // Size: 0x18

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CraftWindowPerksGui::PerksListGui* _ListGui; // 0x18
}; // Size: 0x20
#pragma pack(pop)
