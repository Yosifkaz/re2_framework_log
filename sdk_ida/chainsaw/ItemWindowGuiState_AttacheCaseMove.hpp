#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Float2.hpp"
#include ".\CsSlotIndex.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::CsInventoryItem;
class chainsaw::gui::inventory::NeighborSlotArgs;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
class chainsaw::InventoryNeighborSlot;
class System::Predicate_1_chainsaw::CsInventoryItem_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseMove : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetId; // 0x18
    }; // Size: 0x38

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* target; // 0x10
        System::Predicate_1_chainsaw::CsInventoryItem_* __9__0; // 0x18
    }; // Size: 0x20

    chainsaw::ItemWindowGuiState_AttacheCaseMove::EnterParam* _EnterParam; // 0x20
    chainsaw::CsInventoryItem* _BackupItem; // 0x28
    chainsaw::CsInventoryItem* _RotBackupItem; // 0x30
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x38
    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x40
    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _OverlappingItems; // 0x48
    bool _IsFloat; // 0x50
    bool _IsOneShot; // 0x51
    char pad_52[0x2];
    int32_t _OneShotDirection; // 0x54
    via::Float2 _LeftTop; // 0x58
    char pad_70[0x8];
}; // Size: 0x78
#pragma pack(pop)
