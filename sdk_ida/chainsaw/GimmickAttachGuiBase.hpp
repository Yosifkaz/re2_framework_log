#pragma once
#include ".\GuiControlMiscBase.hpp"
class via::gui::Panel;
class via::gui::GUI;
class via::gui::GUIController;
#pragma pack(push, 1)
class chainsaw::GimmickAttachGuiBase : public chainsaw::GuiControlMiscBase {
public:
    via::gui::GUI* __GUI_k__BackingField; // 0x50
    via::gui::GUIController* __GUIController_k__BackingField; // 0x58
    via::gui::Panel* __ControlPanel_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
