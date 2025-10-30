#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::inventory::InventoryOperation_Craft;
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseCraftWait : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        chainsaw::gui::inventory::InventoryOperation_Craft* Operation; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x38
    char pad_3c[0x4];
    chainsaw::gui::shop::InGameShopGuiState_AttacheCaseCraftWait::EnterParam* _CurrEnterParam; // 0x40
    System::Collections::Generic::List_1_System::Guid_* _CraftedIDs; // 0x48
    System::Guid _CursorID; // 0x50
}; // Size: 0x70
#pragma pack(pop)
