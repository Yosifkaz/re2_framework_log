#pragma once
#include "..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
#include "commandmenu\CraftSlotGui.hpp"
class System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_;
class chainsaw::ItemCraftRecipe;
class via::gui::Panel;
class via::gui::ScrollList;
class chainsaw::gui::commandmenu::CraftMenuDrawInfo;
class System::Collections::Generic::List_1_chainsaw::gui::CraftWindowCraftListGui::AppSelectItem_;
class via::gui::SelectItem;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::CraftWindowCraftListGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        class SlotGui : public chainsaw::gui::commandmenu::CraftSlotGui {
        public:
            class DecideFlashGui : public chainsaw::gui::AppGuiObjectBase {
            public:
                class RootState__ {
                }; // Size: 0x0

                class RootState : public System::Enum {
                public:
                    int32_t value__; // 0x10
                }; // Size: 0x14

                via::gui::Panel* _RootPanel; // 0x10
            }; // Size: 0x18

            chainsaw::gui::CraftWindowCraftListGui::AppSelectItem::SlotGui::DecideFlashGui* _DecideFlashGui; // 0x98
        }; // Size: 0xa0

        chainsaw::gui::CraftWindowCraftListGui::AppSelectItem::SlotGui* _CraftSlotGui_k__BackingField; // 0x10
        int32_t _RecipeID_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::gui::SelectItem* _SelectItem; // 0x20
    }; // Size: 0x28

    class AppSelectItem__ {
    }; // Size: 0x0

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        int32_t prevRecipeID; // 0x10
    }; // Size: 0x14

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    chainsaw::gui::CraftWindowCraftListGui::AppSelectItem* __CurrSelectItem_k__BackingField; // 0x18
    chainsaw::ItemCraftRecipe* _CurrSelectedRecipe_k__BackingField; // 0x20
    via::gui::ScrollList* _ScrollList; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::CraftWindowCraftListGui::AppSelectItem_* _AppSelectItems; // 0x30
    chainsaw::gui::commandmenu::CraftMenuDrawInfo* _CurrDrawInfo; // 0x38
    System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_* _CurrRecipes; // 0x40
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x48
}; // Size: 0x60
#pragma pack(pop)
