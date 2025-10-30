#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Control;
class via::gui::Texture;
class chainsaw::gui::shop::ItemPriceGui;
class chainsaw::gui::shop::ItemSizeGui;
class via::gui::Panel;
class chainsaw::gui::shop::PriceSaleInfoGui;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseCompareItemGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class SlotInfoGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    via::gui::Control* _RootControl; // 0x10
    chainsaw::gui::shop::ItemSizeGui* _ItemSizeGui; // 0x18
    chainsaw::gui::shop::ItemPriceGui* _PriceGui; // 0x20
    chainsaw::gui::shop::PriceSaleInfoGui* _SaleGui; // 0x28
    chainsaw::gui::shop::PurchaseCompareItemGui::SlotInfoGui* _SlotInfoGui; // 0x30
    via::gui::Texture* _IconTex; // 0x38
    via::gui::Text* _NameText; // 0x40
}; // Size: 0x48
#pragma pack(pop)
