#pragma once
#include "gui\AppGuiObjectBase.hpp"
class System::String;
class via::gui::Panel;
class System::Collections::Generic::List_1_via::gui::Panel_;
#pragma pack(push, 1)
class chainsaw::PopUpValueGui : public chainsaw::gui::AppGuiObjectBase {
public:
    System::String* STATE_UP_ONCE; // 0x10
    System::String* STATE_DOWN_ONCE; // 0x18
    System::String* STATE_HIDE; // 0x20
    via::gui::Panel* _RootPanel; // 0x28
    System::Collections::Generic::List_1_via::gui::Panel_* _ChangePanelList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
