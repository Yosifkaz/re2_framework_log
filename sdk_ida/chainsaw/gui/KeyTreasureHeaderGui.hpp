#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasureHeaderGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class Header : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::KeyTreasureHeaderGui::Header* _KeyHeader; // 0x18
    chainsaw::gui::KeyTreasureHeaderGui::Header* _Treasureheader; // 0x20
}; // Size: 0x28
#pragma pack(pop)
