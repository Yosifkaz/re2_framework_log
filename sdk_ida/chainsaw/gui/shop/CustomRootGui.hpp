#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_;
class chainsaw::gui::shop::CustomItemListGui;
class via::gui::Panel;
class chainsaw::gui::shop::CustomParamRootGui;
class System::Collections::Generic::List_1_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class ArrowGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        int32_t SelectedIndex; // 0x10
        int32_t CursorIndex; // 0x14
        System::Collections::Generic::List_1_chainsaw::Item_* ItemList; // 0x18
    }; // Size: 0x20

    chainsaw::gui::shop::CustomItemListGui* _ItemListGui_k__BackingField; // 0x10
    chainsaw::gui::shop::CustomParamRootGui* _ParamGui_k__BackingField; // 0x18
    chainsaw::gui::shop::CustomRootGui::ArrowGui* _SelectArrowGui_k__BackingField; // 0x20
    via::gui::Panel* _RootPanel; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_* _GuiObjects; // 0x30
}; // Size: 0x38
#pragma pack(pop)
