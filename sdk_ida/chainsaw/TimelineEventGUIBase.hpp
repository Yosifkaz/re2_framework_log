#pragma once
#include ".\AppBehaviorBase.hpp"
class via::gui::GUIController;
class via::gui::GUI;
#pragma pack(push, 1)
class chainsaw::TimelineEventGUIBase : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUI* _GUIComponent; // 0x50
    via::gui::GUIController* _GuiController; // 0x58
}; // Size: 0x60
#pragma pack(pop)
