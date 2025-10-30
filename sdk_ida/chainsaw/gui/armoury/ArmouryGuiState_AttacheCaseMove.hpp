#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\..\via\Float2.hpp"
#include "..\..\CsSlotIndex.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
class chainsaw::CsInventoryItem;
class chainsaw::gui::inventory::NeighborSlotArgs;
class System::Predicate_1_chainsaw::CsInventoryItem_;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
class chainsaw::InventoryNeighborSlot;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseMove : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        System::Guid TargetId; // 0x18
    }; // Size: 0x38

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* target; // 0x10
        System::Predicate_1_chainsaw::CsInventoryItem_* __9__0; // 0x18
    }; // Size: 0x20

    chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseMove::EnterParam* _EnterParam; // 0x18
    chainsaw::CsInventoryItem* _BackupItem; // 0x20
    chainsaw::CsInventoryItem* _RotBackupItem; // 0x28
    chainsaw::InventoryNeighborSlot* _CurrNeighborSlot; // 0x30
    chainsaw::gui::inventory::NeighborSlotArgs* _CurrNeighborSlotArgs; // 0x38
    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _OverlappingItems; // 0x40
    bool _IsFloat; // 0x48
    bool _IsOneShot; // 0x49
    char pad_4a[0x2];
    int32_t _OneShotDirection; // 0x4c
    via::Float2 _LeftTop; // 0x50
    char pad_68[0x8];
}; // Size: 0x70
#pragma pack(pop)
