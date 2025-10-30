#pragma once
#include ".\AppBehaviorBase.hpp"
class via::gui::GUIController;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::Cp1021AcItemBlindControlBehavior_CharacterSelect : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUIController* _GuiController; // 0x50
    via::gui::Panel* _RootPanel; // 0x58
}; // Size: 0x60
#pragma pack(pop)
