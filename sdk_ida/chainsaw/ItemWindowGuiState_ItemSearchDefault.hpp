#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::gui::inventory::NeighborSlotArgs;
class chainsaw::InventoryNeighborSlot;
class chainsaw::AcItemModelController;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_ItemSearchDefault : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemWindowGuiState_ItemSearchDefault::EnterParam* _EnterParam; // 0x20
    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x28
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x30
    chainsaw::AcItemModelController* _ModelController; // 0x38
}; // Size: 0x40
#pragma pack(pop)
