#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::inventory::InventoryOperation_Craft;
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseCraftWait : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        chainsaw::gui::inventory::InventoryOperation_Craft* Operation; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_AttacheCaseCraftWait::EnterParam* _EnterParam; // 0x28
    System::Collections::Generic::List_1_System::Guid_* _CraftedIDs; // 0x30
    System::Guid _CursorID; // 0x38
}; // Size: 0x58
#pragma pack(pop)
