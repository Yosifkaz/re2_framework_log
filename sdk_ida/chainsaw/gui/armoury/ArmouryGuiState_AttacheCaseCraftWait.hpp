#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::inventory::InventoryOperation_Craft;
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseCraftWait : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        chainsaw::gui::inventory::InventoryOperation_Craft* Operation; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseCraftWait::EnterParam* _EnterParam; // 0x20
    System::Collections::Generic::List_1_System::Guid_* _CraftedIDs; // 0x28
    System::Guid _CursorID; // 0x30
}; // Size: 0x50
#pragma pack(pop)
