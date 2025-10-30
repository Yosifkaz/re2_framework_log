#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseCompareInfoGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class ArrowGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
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
    via::gui::Text* _InfoText; // 0x18
    chainsaw::gui::shop::PurchaseCompareInfoGui::ArrowGui* _ArrowGuiLeft; // 0x20
    chainsaw::gui::shop::PurchaseCompareInfoGui::ArrowGui* _ArrowGuiRight; // 0x28
}; // Size: 0x30
#pragma pack(pop)
