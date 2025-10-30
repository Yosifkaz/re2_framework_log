#pragma once
#include ".\TreasureInventoryGuiObjectBase.hpp"
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::treasure::CursorGui_;
class chainsaw::gui::treasure::CursorGui;
#pragma pack(push, 1)
class chainsaw::gui::treasure::CursorAllGui : public chainsaw::gui::treasure::TreasureInventoryGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::treasure::CursorGui_* _AllCursors; // 0x18
    chainsaw::gui::treasure::CursorGui* _FocusCursor; // 0x20
    chainsaw::gui::treasure::CursorGui* _UnFocusCursor; // 0x28
    chainsaw::gui::treasure::CursorGui* _DupFocusCursor; // 0x30
    chainsaw::gui::treasure::CursorGui* _DupUnFocusCursor; // 0x38
}; // Size: 0x40
#pragma pack(pop)
