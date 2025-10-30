#pragma once
#include ".\InGameShopGuiState_CasePurchaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_CasePurchaseConfirm : public chainsaw::gui::shop::InGameShopGuiState_CasePurchaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class ConfirmResult__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConfirmResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
    int32_t _Result; // 0x3c
    System::Collections::Generic::List_1_System::Guid_* _SellItemIDs; // 0x40
    int32_t _DialogResult; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
