#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::shop::SalePriceGui;
class via::gui::SelectItem;
class chainsaw::gui::shop::SellSelectorGui;
class via::gui::Text;
class chainsaw::gui::JewelIconGui;
class chainsaw::gui::shop::ItemPriceGui;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::shop::SellSelectItem : public chainsaw::AppObjectBase {
public:
    class ItemNameGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _NameText; // 0x18
    }; // Size: 0x20

    via::gui::SelectItem* _SelectItem; // 0x10
    via::gui::Panel* _DurabilityGaugePanel; // 0x18
    via::gui::Panel* _DecideGaugePanel; // 0x20
    via::gui::Panel* _PreviewPanel; // 0x28
    via::gui::Panel* _StockPlacePanel; // 0x30
    via::gui::Panel* _QuestPanel; // 0x38
    chainsaw::gui::shop::SellSelectorGui* _SelectorGui; // 0x40
    chainsaw::gui::JewelIconGui* _JewelIconGui; // 0x48
    chainsaw::gui::shop::SellSelectItem::ItemNameGui* _ItemNameGui; // 0x50
    chainsaw::gui::shop::SalePriceGui* _SalePriceGui; // 0x58
    chainsaw::gui::shop::ItemPriceGui* _ItemPriceGui; // 0x60
    via::gui::Texture* _IconTex; // 0x68
}; // Size: 0x70
#pragma pack(pop)
