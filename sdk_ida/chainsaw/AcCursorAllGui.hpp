#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::AcCursorGui_;
class via::gui::Panel__;
#pragma pack(push, 1)
class chainsaw::AcCursorAllGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class SetUnabledCursorsState__ {
    }; // Size: 0x0

    class SetUnabledCursorsState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::AcCursorGui_* _AllCursors; // 0x10
    via::gui::Panel__* _SetUnabledDisplay; // 0x18
}; // Size: 0x20
#pragma pack(pop)
