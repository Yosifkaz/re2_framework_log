#pragma once
#include ".\AppObjectBase.hpp"
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::MapIconPanelBase : public chainsaw::AppObjectBase {
public:
    via::gui::Panel* TargetPanel; // 0x10
    via::gui::Panel* IconMapPanel; // 0x18
    via::gui::Panel* IconDirectionPanel; // 0x20
    System::Action* onInitDirectionEnd; // 0x28
}; // Size: 0x30
#pragma pack(pop)
