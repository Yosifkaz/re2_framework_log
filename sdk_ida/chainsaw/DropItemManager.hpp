#pragma once
#include "..\via\vec3.hpp"
#include "..\share\SaveDataBase.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DropItemManager::DiffData_;
class System::Collections::Generic::Dictionary_2_System::Int32_via::Folder_;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItemContext_;
class System::Collections::Generic::List_1_chainsaw::DropItemManager::LostItemCount_;
class chainsaw::CharacterContext;
class chainsaw::Context;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class SaveData;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::DropItemManager;
class chainsaw::ContextID;
class System::Action_1_chainsaw::DropItemContext_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItem_;
class chainsaw::DropItemContext;
class System::Collections::Generic::List_1_chainsaw::DropItemManager::LostItemData_;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::UInt32__;
class Option;
class chainsaw::DropItem;
class System::Action_1_chainsaw::ContextID_;
class System::Action_1_via::GameObject_;
class via::Folder;
class share::DictionaryCatalog_2_chainsaw::ItemID_share::PrefabController_;
class System::Action;
class System::Action_2_chainsaw::ContextID_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::DropItemManager::RandomDropStack_;
class System::Collections::Generic::List_1_chainsaw::DropItemCatalogUserData_;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Collections::Generic::Dictionary_2_System::_10780046131685138802;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::UInt36970614652291548499;
class chainsaw::DropItemSaveDataTableList__;
class share::PrefabController;
class chainsaw::RandomDrop;
#pragma pack(push, 1)
class chainsaw::DropItemManager : public AppSingletonBase {
public:
    class RandomDropStack : public chainsaw::AppObjectBase {
    public:
        int32_t DropType; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterContext* ChContext; // 0x18
        via::vec3 Pos; // 0x20
        char pad_3c[0x4];
        chainsaw::Context* Order; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class RandomDropStack__ {
    }; // Size: 0x0

    class BuffData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass12_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            bool no; // 0x18
        }; // Size: 0x19

        class __c__DisplayClass13_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            int32_t add; // 0x18
        }; // Size: 0x1c

        class __c__DisplayClass14_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            char pad_18[0x8];
            via::vec3 pos; // 0x20
        }; // Size: 0x3c

        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            int32_t count; // 0x18
        }; // Size: 0x1c

        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            int32_t stageid; // 0x18
            bool force_effect; // 0x1c
        }; // Size: 0x1d

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            char pad_18[0x8];
            via::vec3 pos; // 0x20
        }; // Size: 0x3c

        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            bool no; // 0x18
        }; // Size: 0x19

        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            bool no; // 0x18
        }; // Size: 0x19

        class __c__DisplayClass9_0 {
        public:
            char pad_0[0x10];
            chainsaw::DropItemManager::BuffData* __4__this; // 0x10
            bool no; // 0x18
        }; // Size: 0x19

        chainsaw::DropItemContext::SaveData* _Data; // 0x10
    }; // Size: 0x18

    class DiffData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        int32_t ItemID; // 0x18
        int32_t Count; // 0x1c
        uint32_t Attr; // 0x20
        char pad_24[0xc];
        System::Nullable_1_via::vec3_ Position; // 0x30
    }; // Size: 0x6c

    class LostItemData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        int32_t ItemID; // 0x18
        int32_t Count; // 0x1c
        int32_t AmmoID; // 0x20
        int32_t AmmoCount; // 0x24
        int32_t Durability; // 0x28
        uint32_t Attr; // 0x2c
        via::vec3 Position; // 0x30
        char pad_4c[0x4];
        System::Nullable_1_via::vec3_ DisplayPosition; // 0x50
        char pad_8c[0x4];
        System::Nullable_1_System::Single_ ColliderScale; // 0x90
        char pad_a8[0x8];
    }; // Size: 0xb0

    class GenerateItemOption : public chainsaw::AppObjectBase {
    public:
        bool NeedColCheck; // 0x10
        char pad_11[0xf];
        System::Nullable_1_via::vec3_ DisplayPosition; // 0x20
        char pad_5c[0x4];
        System::Action_1_chainsaw::DropItemContext_* OnApplied; // 0x60
        char pad_68[0x8];
        System::Nullable_1_via::vec3_ FalldownPosition; // 0x70
        char pad_ac[0x14];
        System::Nullable_1_System::Single_ ColliderScale; // 0xc0
        char pad_d8[0x8];
    }; // Size: 0xe0

    class DiffData__ {
    }; // Size: 0x0

    class LostItemData__ {
    }; // Size: 0x0

    class LostItemCount : public chainsaw::AppObjectBase {
    public:
        int32_t StageID; // 0x10
        int32_t Count; // 0x14
    }; // Size: 0x18

    class LostItemCount__ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::DropItemManager::DiffData_* Diffs; // 0x18
        System::Collections::Generic::List_1_chainsaw::DropItemManager::LostItemData_* Losts; // 0x20
        System::Collections::Generic::List_1_chainsaw::DropItemManager::LostItemCount_* LostCounts; // 0x28
        System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::UInt32__* LimitCount; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        chainsaw::RandomDrop::Option* rnd_option; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass107_1 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
        char pad_14[0x4];
        chainsaw::DropItemManager::__c__DisplayClass107_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass84_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItemContext* context; // 0x10
        chainsaw::DropItemManager* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass93_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItem* dropitem; // 0x10
        System::Action_1_via::GameObject_* on_created; // 0x18
        chainsaw::DropItemManager* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass97_0 {
    public:
        char pad_0[0x10];
        via::Folder* folder; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItemManager::GenerateItemOption* option; // 0x10
        chainsaw::DropItemContext* context; // 0x18
        chainsaw::DropItemManager* __4__this; // 0x20
        System::Action_1_via::GameObject_* on_created; // 0x28
    }; // Size: 0x30

    share::DictionaryCatalog_2_chainsaw::ItemID_share::PrefabController_* _CatalogItemDisplay_k__BackingField; // 0x10
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x18
    uint32_t _GameSaveDataHash_k__BackingField; // 0x1c
    System::Action_2_chainsaw::ContextID_via::GameObject_* OnDetected; // 0x20
    System::Action_1_chainsaw::ContextID_* OnChangedCount; // 0x28
    System::Collections::Generic::List_1_chainsaw::DropItemManager::RandomDropStack_* _RandomDropStack; // 0x30
    share::MutexObject* _LockObjContext_k__BackingField; // 0x38
    bool _HasInitialized; // 0x40
    char pad_41[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItem_* _DropItem; // 0x48
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItemContext_* _DropItemContext; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItem_* _LostItem; // 0x58
    System::Collections::Generic::Dictionary_2_System::Int32_System::Collections::Generic::Dictionary_2_System::_10780046131685138802* _LostItemContext; // 0x60
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* _LostItemCount; // 0x68
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DropItemContext_* _Dirty; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::UInt36970614652291548499* _ConnectedGmToItem; // 0x78
    System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::UInt32__* _LimitCount; // 0x80
    System::Collections::Generic::List_1_chainsaw::DropItemCatalogUserData_* _Catalogs; // 0x88
    bool _InitSelf; // 0x90
    bool _RequestedClear; // 0x91
    char pad_92[0x6];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _RequestedFireOnDetect; // 0x98
    share::MutexObject* _LockObjPushBuff; // 0xa0
    System::Action* _PushBuff; // 0xa8
    chainsaw::DropItemSaveDataTableList__* _Tables; // 0xb0
    share::PrefabController* _LostItemPrefabCtrl; // 0xb8
    System::Collections::Generic::Dictionary_2_System::Int32_via::Folder_* _DispatchedStage; // 0xc0
    uint32_t _LoadCount; // 0xc8
    char pad_cc[0x4];
    chainsaw::RandomDrop* _DropTable; // 0xd0
    System::Collections::Generic::List_1_chainsaw::DropItem_* _Loading; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
