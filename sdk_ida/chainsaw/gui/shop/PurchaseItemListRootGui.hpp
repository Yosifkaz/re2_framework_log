#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::shop::PurchaseItemListGui;
class SetupParam;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseItemListRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::shop::PurchaseItemListGui::SetupParam* ItemListSetupParam; // 0x10
    }; // Size: 0x18

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::shop::PurchaseItemListGui* _PurchaseItemListGui; // 0x18
    chainsaw::gui::shop::PurchaseItemListGui* _TempPurchaseItemListGui; // 0x20
}; // Size: 0x28
#pragma pack(pop)
