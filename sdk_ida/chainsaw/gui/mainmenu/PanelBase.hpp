#pragma once
#include "..\..\AppObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::mainmenu::PanelBase : public chainsaw::AppObjectBase {
public:
    via::gui::Panel* _PanelRoot; // 0x10
}; // Size: 0x18
#pragma pack(pop)
