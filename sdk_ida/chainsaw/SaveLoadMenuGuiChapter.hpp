#pragma once
#include ".\AppObjectBase.hpp"
class via::gui::Text;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::SaveLoadMenuGuiChapter : public chainsaw::AppObjectBase {
public:
    via::gui::Panel* Root; // 0x10
    via::gui::Text* uitext_newround; // 0x18
    via::gui::Text* uitext_chapter; // 0x20
    via::gui::Text* uitext_mode; // 0x28
}; // Size: 0x30
#pragma pack(pop)
