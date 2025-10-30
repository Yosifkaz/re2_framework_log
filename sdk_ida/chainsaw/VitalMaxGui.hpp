#pragma once
#include "gui\AppGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VitalMaxGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _MaxPanel; // 0x18
    via::gui::Panel* _MaxFlarePanel; // 0x20
}; // Size: 0x28
#pragma pack(pop)
