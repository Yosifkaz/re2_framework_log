#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::InGameShopGuiBehavior;
class chainsaw::FileDetailGuiBehavior;
class chainsaw::InGameShopSaleInfoGuiBehavior;
class chainsaw::FileSelectGuiBehavior;
class chainsaw::InventoryPopupGuiBehavior;
class chainsaw::InGameShopSelectGuiBehavior;
class chainsaw::InGameShopBgGuiBehavior;
class chainsaw::InGameShopItemInfoGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiBehaviorHub : public chainsaw::AppObjectBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::FileSelectGuiBehavior* _FileSelectGuiBehavior_k__BackingField; // 0x18
    chainsaw::FileDetailGuiBehavior* _FileDetailGuiBehavior_k__BackingField; // 0x20
    chainsaw::InGameShopSelectGuiBehavior* _InGameShopSelectGuiBehavior; // 0x28
    chainsaw::InGameShopGuiBehavior* _InGameShopGuiBehavior; // 0x30
    chainsaw::InGameShopSaleInfoGuiBehavior* _InGameShopSaleInfoGuiBehavior; // 0x38
    chainsaw::InGameShopBgGuiBehavior* _InGameShopBgGuiBehavior; // 0x40
    chainsaw::InGameShopItemInfoGuiBehavior* _InGameShopItemInfoGuiBehavior; // 0x48
    chainsaw::InventoryPopupGuiBehavior* _InventoryPopupGuiBehavior; // 0x50
}; // Size: 0x58
#pragma pack(pop)
