#pragma once
#include ".\InGameShopGuiState_SellBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_PurchaseWait : public chainsaw::gui::shop::InGameShopGuiState_SellBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t ShopItemID; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_PurchaseWait::EnterParam* _EnterParam; // 0x30
    bool _IsNeedPurchaseTopic; // 0x38
    char pad_39[0x7];
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x40
}; // Size: 0x48
#pragma pack(pop)
