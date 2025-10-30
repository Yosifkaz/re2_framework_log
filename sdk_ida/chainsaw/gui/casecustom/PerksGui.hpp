#pragma once
#include "..\CaseCustomGuiObjectBase.hpp"
class System::String;
class via::gui::Text;
class via::gui::ScrollList;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::PerksGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    System::String* STATE_DEFAULT; // 0x10
    System::String* STATE_HIDE; // 0x18
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::Panel* _MsgListPanel; // 0x28
    via::gui::ScrollList* _MsgScrollList; // 0x30
    via::gui::Panel* _MsgACListPanel; // 0x38
    via::gui::Text* _MsgACText; // 0x40
}; // Size: 0x48
#pragma pack(pop)
