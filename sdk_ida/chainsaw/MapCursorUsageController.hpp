#pragma once
#include ".\AppObjectBase.hpp"
class via::gui::Panel;
class via::gui::Texture;
class System::Action;
#pragma pack(push, 1)
class chainsaw::MapCursorUsageController : public chainsaw::AppObjectBase {
public:
    via::gui::Panel* Root; // 0x10
    via::gui::Panel* _ExTreasureIcon; // 0x18
    via::gui::Texture* _ExMapIcon; // 0x20
    System::Action* onActivated; // 0x28
    System::Action* onDeactivated; // 0x30
}; // Size: 0x38
#pragma pack(pop)
