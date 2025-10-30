#pragma once
#include "..\CaseCustomGuiObjectBase.hpp"
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::casecustom::CursorGui_;
class chainsaw::gui::casecustom::CursorGui;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CursorAllGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::casecustom::CursorGui_* _AllCursors; // 0x18
    chainsaw::gui::casecustom::CursorGui* _FocusCursor; // 0x20
    chainsaw::gui::casecustom::CursorGui* _UnFocusCursor; // 0x28
    chainsaw::gui::casecustom::CursorGui* _DupFocusCursor; // 0x30
    chainsaw::gui::casecustom::CursorGui* _DupUnFocusCursor; // 0x38
}; // Size: 0x40
#pragma pack(pop)
