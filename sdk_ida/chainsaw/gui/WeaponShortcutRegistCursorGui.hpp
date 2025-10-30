#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutRegistCursorGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class Cursor : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::WeaponShortcutRegistCursorGui::Cursor* _Cursor; // 0x18
}; // Size: 0x20
#pragma pack(pop)
