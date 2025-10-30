#pragma once
#include "gui\AppGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VitalMemoryGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
}; // Size: 0x18
#pragma pack(pop)
