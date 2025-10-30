#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\..\via\Float2.hpp"
#include "..\..\CsSlotIndex.hpp"
#include ".\InGameShopGuiState_AttacheCaseMoveBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::CsInventoryItem;
class System::Predicate_1_chainsaw::CsInventoryItem_;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMove : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::CsInventoryItem* target; // 0x10
        System::Predicate_1_chainsaw::CsInventoryItem_* __9__0; // 0x18
    }; // Size: 0x20

    chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMove::EnterParam* _EnterParam; // 0x38
    chainsaw::CsInventoryItem* _BackupItem; // 0x40
    chainsaw::CsInventoryItem* _RotBackupItem; // 0x48
    bool _IsFloat; // 0x50
    bool _IsOneShot; // 0x51
    char pad_52[0x2];
    int32_t _OneShotDirection; // 0x54
    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _CurrOverlappingItems; // 0x58
    via::Float2 _LeftTop; // 0x60
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
