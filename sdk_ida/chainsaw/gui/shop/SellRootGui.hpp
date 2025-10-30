#pragma once
#include "..\..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellSelectItem_;
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellRootGui::SellItemInfoListGui::AppSelectItem_;
class chainsaw::gui::shop::MinimumSellInfo;
class via::gui::Panel;
class via::gui::ScrollList;
class chainsaw::gui::shop::SellSelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellItem_;
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellItemInfo_;
class System::Action_2_System::Int32_System::Int32_;
class System::Action_1_System::Collections::Generic::List_1_System::Guid__;
class via::gui::Text;
class via::gui::Texture;
class System::Collections::Generic::List_1_chainsaw::gui::shop::MinimumSellInfo_;
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::gui::shop::SellRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SellItemScrollList : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class __c__DisplayClass47_0 {
        public:
            char pad_0[0x10];
            chainsaw::gui::shop::MinimumSellInfo* info; // 0x10
        }; // Size: 0x18

        int32_t _PrevSelectedIndex_k__BackingField; // 0x10
        int32_t _CurrSelectedIndex_k__BackingField; // 0x14
        int32_t _CurrTotalPrice_k__BackingField; // 0x18
        bool _ExistsSellItem_k__BackingField; // 0x1c
        char pad_1d[0x3];
        chainsaw::gui::shop::SellSelectItem* _CurrSellSelectItem_k__BackingField; // 0x20
        via::gui::ScrollList* _ScrollList; // 0x28
        System::Collections::Generic::List_1_chainsaw::gui::shop::SellSelectItem_* _AppSelectItems; // 0x30
        System::Collections::Generic::List_1_chainsaw::gui::shop::SellItemInfo_* _CurrSellItemInfos; // 0x38
        System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x40
    }; // Size: 0x58

    class SellItemInfoListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class AppSelectItem : public chainsaw::AppObjectBase {
        public:
            via::gui::SelectItem* _SelectItem; // 0x10
            via::gui::Panel* _StockPlacePanel; // 0x18
            via::gui::Text* _NameText; // 0x20
            via::gui::Text* _PriceText; // 0x28
            via::gui::Texture* _IconTex; // 0x30
        }; // Size: 0x38

        class AppSelectItem__ {
        }; // Size: 0x0

        class __c {
        }; // Size: 0x0

        via::gui::ScrollList* _ScrollList; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::shop::SellRootGui::SellItemInfoListGui::AppSelectItem_* _AppSelectItems; // 0x18
    }; // Size: 0x20

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::shop::SellItem_* SellItemList; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::shop::MinimumSellInfo_* SavedSellInfoList; // 0x18
        int32_t SelectedIndex; // 0x20
        int32_t CursorIndex; // 0x24
    }; // Size: 0x28

    chainsaw::gui::shop::SellRootGui::SellItemScrollList* _SellListGui_k__BackingField; // 0x10
    chainsaw::gui::shop::SellRootGui::SellItemInfoListGui* _CurrSellListGui_k__BackingField; // 0x18
    via::gui::Panel* _RootPanel; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_* _GuiObjects; // 0x28
}; // Size: 0x30
#pragma pack(pop)
