#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::SelectItem;
class via::gui::Text;
class via::gui::ScrollList;
class System::Collections::Generic::List_1_chainsaw::gui::CraftWindowTabGui::AppSelectItem_;
class System::Collections::Generic::List_1_chainsaw::gui::CraftCategory_;
class System::Action_2_chainsaw::gui::CraftCategory_chainsaw::gui::CraftCategory_;
#pragma pack(push, 1)
class chainsaw::gui::CraftWindowTabGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::SelectItem* _SelectItem; // 0x10
        via::gui::Text* _TabText; // 0x18
    }; // Size: 0x20

    class AppSelectItem__ {
    }; // Size: 0x0

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    int32_t _PrevSelectedCategory_k__BackingField; // 0x18
    int32_t _CurrSelectedCategory_k__BackingField; // 0x1c
    via::gui::ScrollList* _ScrollList; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::CraftWindowTabGui::AppSelectItem_* _AppSelectItems; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::CraftCategory_* _CurrCategories; // 0x30
    System::Action_2_chainsaw::gui::CraftCategory_chainsaw::gui::CraftCategory_* OnSelectionChanged; // 0x38
}; // Size: 0x40
#pragma pack(pop)
