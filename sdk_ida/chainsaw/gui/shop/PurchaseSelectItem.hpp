#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class chainsaw::gui::shop::ItemSizeGui;
class via::gui::Panel;
class via::gui::SelectItem;
class chainsaw::gui::shop::ItemPriceGui;
class chainsaw::gui::shop::SalePriceGui;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseSelectItem : public chainsaw::gui::AppGuiObjectBase {
public:
    class ItemInfoGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _CaseNumText; // 0x18
        via::gui::Text* _BoxNumText; // 0x20
    }; // Size: 0x28

    class TargetType__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _PrevState_k__BackingField; // 0x10
    System::String* _CurrState_k__BackingField; // 0x18
    int32_t _CurrPlayState_k__BackingField; // 0x20
    bool _IsDummy_k__BackingField; // 0x24
    bool _IsLocked_k__BackingField; // 0x25
    char pad_26[0x2];
    via::gui::SelectItem* _RootControl; // 0x28
    chainsaw::gui::shop::PurchaseSelectItem::ItemInfoGui* _ItemInfoGui; // 0x30
    chainsaw::gui::shop::ItemSizeGui* _ItemSizeGui; // 0x38
    chainsaw::gui::shop::ItemPriceGui* _PriceGui; // 0x40
    chainsaw::gui::shop::SalePriceGui* _SalePriceGui; // 0x48
    via::gui::Panel* _IconPanel; // 0x50
    via::gui::Panel* _StockPanel; // 0x58
    via::gui::Panel* _DurabilityGaugePanel; // 0x60
    via::gui::Panel* _DecideGaugePanel; // 0x68
    via::gui::Panel* _SoldOutPanel; // 0x70
    via::gui::Panel* _LockPanel; // 0x78
    via::gui::Panel* _NewMarkPanel; // 0x80
    via::gui::Panel* _CursorPanel; // 0x88
    via::gui::Panel* _NamePanel; // 0x90
    via::gui::Texture* _ItemIconTex; // 0x98
    via::gui::Text* _NameText; // 0xa0
    via::gui::Text* _StockText; // 0xa8
    int32_t _ItemId_k__BackingField; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
