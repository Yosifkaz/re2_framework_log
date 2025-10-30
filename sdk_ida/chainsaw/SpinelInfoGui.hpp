#pragma once
#include "gui\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::DrumRollGui;
#pragma pack(push, 1)
class chainsaw::SpinelInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::DrumRollGui* _DrumRollGui; // 0x18
}; // Size: 0x20
#pragma pack(pop)
