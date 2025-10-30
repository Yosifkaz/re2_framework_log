#pragma once
#include "gui\AppGuiObjectBase.hpp"
class chainsaw::PopUpValueGui;
class via::gui::Panel;
class chainsaw::gui::DrumRollGui;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::MoneyInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::DrumRollGui* _DrumRollGui; // 0x18
    chainsaw::PopUpValueGui* _PopUpValueGui; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjects; // 0x28
}; // Size: 0x30
#pragma pack(pop)
