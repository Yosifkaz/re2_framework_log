#pragma once
#include ".\AppBehaviorBase.hpp"
class via::gui::GUI;
class via::gui::Panel;
class via::gui::GUIController;
class via::gui::Rect;
#pragma pack(push, 1)
class chainsaw::ScreenEffectGuiBehavior : public chainsaw::AppBehaviorBase {
public:
    int32_t _GuiColorType; // 0x50
    float _Alpha; // 0x54
    via::gui::GUI* _GUI; // 0x58
    via::gui::GUIController* _GUIController; // 0x60
    via::gui::Panel* _MainPanel; // 0x68
    via::gui::Rect* _ScreenRect; // 0x70
}; // Size: 0x78
#pragma pack(pop)
