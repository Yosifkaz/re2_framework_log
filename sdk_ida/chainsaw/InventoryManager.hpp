#pragma once
#include ".\CsSlotIndex.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::InventorySaveDataBase__;
class chainsaw::CsInventoryController;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::InventorySaveDataBase_;
class chainsaw::ExtraItemBackupSaveData__;
class chainsaw::UniqueInventoryController;
class chainsaw::Item;
class System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSizeSingleSetti7679011972209722839;
class System::Collections::Generic::List_1_chainsaw::InventoryManager::ItemGetData_;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::InventoryControllerBase_;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemCommandType_System::Int32_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::posteffect::InventoryLayer::Slot_;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::ForceGetItemUserData::Data_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Item_;
class System::Action_1_chainsaw::ItemID_;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::InventoryManager : public AppSingletonBase {
public:
    class ItemGetData : public chainsaw::AppObjectBase {
    public:
        int32_t ItemID; // 0x10
        bool IsGet; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class ItemGetData__ {
    }; // Size: 0x0

    class GetInventoryKey : public chainsaw::AppObjectBase {
    public:
        int32_t _Kind_k__BackingField; // 0x10
        int32_t _Group_k__BackingField; // 0x14
        int32_t _Index_k__BackingField; // 0x18
        uint32_t _Code_k__BackingField; // 0x1c
    }; // Size: 0x20

    class GetCommandMenuArgs : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
        chainsaw::UniqueInventoryController* UniqueInventoryController; // 0x18
        int32_t SlotType; // 0x20
        chainsaw::CsSlotIndex SlotIndex; // 0x24
    }; // Size: 0x3c

    class SystemSaveData : public share::SaveDataBase {
    public:
        chainsaw::InventoryManager::ItemGetData__* ItemGetDatas; // 0x18
    }; // Size: 0x20

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::InventorySaveDataBase__* InventorySaveDatas; // 0x18
        System::Collections::Generic::List_1_chainsaw::InventoryManager::ItemGetData_* ItemGetDataList; // 0x20
        chainsaw::ExtraItemBackupSaveData__* ExtraItemSaveDatas; // 0x28
        int32_t PTAS; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class __c {
    }; // Size: 0x0

    int32_t _CurrPTAS_k__BackingField; // 0x10
    char pad_14[0x4];
    share::MutexObject* __PTASLockObj_k__BackingField; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::InventoryControllerBase_* _ControllerTable; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::InventorySaveDataBase_* _InitialInventoryTable; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::InventorySaveDataBase_* _InventorySaveDataTable; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::ItemCommandType_System::Int32_* _ItemCommandPriorityTable; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseSizeSingleSetti7679011972209722839* _InventorySizeTable; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::posteffect::InventoryLayer::Slot_* _InventoryLayerSlotTable; // 0x48
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::ForceGetItemUserData::Data_* _ForceGetItemDataTable; // 0x50
    System::Collections::Generic::List_1_chainsaw::InventoryManager::ItemGetData_* _ItemGetDataList; // 0x58
    System::Collections::Generic::List_1_chainsaw::InventoryManager::ItemGetData_* _ItemGetSystemDataList; // 0x60
    int32_t _LastLoadedPtas; // 0x68
    char pad_6c[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Item_* _CurrExtraItemBackupTable; // 0x70
    System::Action_1_chainsaw::ItemID_* OnItemFirstGet; // 0x78
    System::Action_2_System::Int32_System::Int32_* OnChangedPTAS; // 0x80
    System::Action_1_chainsaw::ItemID_* OnForceRemoveItem; // 0x88
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x90
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x94
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x98
    uint32_t _GameSaveDataHash_k__BackingField; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
