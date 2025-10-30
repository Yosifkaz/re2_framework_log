#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::SelectItem;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_System::Boolean_;
class via::gui::Texture;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemCategory_;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseCategoryListGui::AppSelectItem_;
class System::Action_2_chainsaw::gui::shop::PurchaseItemCategory_chainsaw::gui::shop::PurchaseItemCategory_;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseCategoryListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::SelectItem* _SelectItem; // 0x10
        via::gui::Panel* _NewMarkPanel; // 0x18
        via::gui::Text* _CategoryNameText; // 0x20
        via::gui::Texture* _IconTex; // 0x28
    }; // Size: 0x30

    class AppSelectItem__ {
    }; // Size: 0x0

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_System::Boolean_* CategoryNewMarkDict; // 0x10
        int32_t SelectedCategory; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    int32_t _PrevSelectedCategory_k__BackingField; // 0x18
    int32_t _CurrSelectedCategory_k__BackingField; // 0x1c
    via::gui::ScrollList* _ScrollList; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseCategoryListGui::AppSelectItem_* _AppSelectItems; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemCategory_* _CurrCategories; // 0x30
    System::Action_2_chainsaw::gui::shop::PurchaseItemCategory_chainsaw::gui::shop::PurchaseItemCategory_* OnSelectionChanged; // 0x38
}; // Size: 0x40
#pragma pack(pop)
