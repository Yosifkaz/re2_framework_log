#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_;
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::TotalGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class PriceGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _PriceText; // 0x18
    }; // Size: 0x20

    class HoldGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class RootPanelState__ {
        }; // Size: 0x0

        class RootPanelState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class GaugeGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class RootPanelState__ {
        }; // Size: 0x0

        class RootPanelState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class FlashGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class RootPanelState__ {
        }; // Size: 0x0

        class RootPanelState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _ButtonText; // 0x18
    chainsaw::gui::shop::TotalGui::PriceGui* _PriceGui; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_* _GuiObjects; // 0x28
}; // Size: 0x30
#pragma pack(pop)
