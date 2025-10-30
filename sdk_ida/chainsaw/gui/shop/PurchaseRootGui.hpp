#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::shop::PurchaseCategoryListGui;
class SetupParam;
class chainsaw::gui::shop::PurchaseItemListRootGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::shop::PurchaseItemListRootGui::SetupParam* ItemListRootSetupParam; // 0x10
    }; // Size: 0x18

    class ArrowGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::shop::PurchaseItemListRootGui* _PurchaseItemListRootGui; // 0x18
    chainsaw::gui::shop::PurchaseCategoryListGui* _PurchaseCategoryListGui; // 0x20
}; // Size: 0x28
#pragma pack(pop)
