#pragma once
#include "..\..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\PurchaseSelectItem.hpp"
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::shop::RewardItem_;
class via::gui::Text;
class via::gui::ScrollGrid;
class chainsaw::gui::shop::RewardItem;
class System::Collections::Generic::List_1_chainsaw::gui::shop::RewardRootGui::RewardScrollGrid::RewardSelectItem_14695981039346656037;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::shop::RewardRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class RewardScrollGrid : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        class RewardSelectItem : public chainsaw::gui::shop::PurchaseSelectItem {
        public:
            via::gui::Panel* _RecievedPanel; // 0xb8
            via::gui::Panel* _SpinelPanel; // 0xc0
            via::gui::Text* _SpinelText; // 0xc8
        }; // Size: 0xd0

        class RewardSelectItem__ {
        }; // Size: 0x0

        int32_t _PrevScrollRow_k__BackingField; // 0x10
        int32_t _CurrScrollRow_k__BackingField; // 0x14
        int32_t _PrevTop_k__BackingField; // 0x18
        int32_t _CurrTop_k__BackingField; // 0x1c
        int32_t _PrevSelectedIndex_k__BackingField; // 0x20
        int32_t _CurrSelectedIndex_k__BackingField; // 0x24
        chainsaw::gui::shop::RewardItem* _CurrSelectedItem_k__BackingField; // 0x28
        via::gui::ScrollGrid* _RootControl; // 0x30
        System::Collections::Generic::List_1_chainsaw::gui::shop::RewardItem_* _CurrRewardItems; // 0x38
        System::Collections::Generic::List_1_chainsaw::gui::shop::RewardRootGui::RewardScrollGrid::RewardSelectItem_14695981039346656037* _AppSelectItems; // 0x40
        chainsaw::gui::shop::RewardRootGui::RewardScrollGrid::RewardSelectItem* _CurrAppSelectItem; // 0x48
        chainsaw::gui::shop::RewardItem* _DummyRewardItem; // 0x50
        System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x58
    }; // Size: 0x70

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::shop::RewardItem_* RewardItemList; // 0x10
        int32_t SelectedIndex; // 0x18
        int32_t BottomSelectedIndex; // 0x1c
        int32_t SideSelectedIndex; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::shop::RewardRootGui::RewardScrollGrid* _RewardScrollGrid; // 0x18
}; // Size: 0x20
#pragma pack(pop)
