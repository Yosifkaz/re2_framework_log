#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class share::MutexObject;
class System::Predicate_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_chainsaw::GuiCostumeManager::CostumeS14716473256150444824;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeCharacter_System::UInt32_;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeCharacter_chainsaw::GuiCostumeManager::GuiCost7785738727227883227;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_chainsaw::GuiCostumeManager::GuiAcce7100562353810228586;
class System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_;
class System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::GameSaveData::Record_;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_System::Collections::Generic::List_1_c309632529003625843;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_chainsaw::AccessoryID_;
class System::Action_3_chainsaw::ContextID_chainsaw::CostumeAccessory_chainsaw::CostumeAccessory_;
#pragma pack(push, 1)
class chainsaw::GuiCostumeManager : public AppSingletonBase {
public:
    class CostumeSelectMenuInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _Kind; // 0x10
        char pad_14[0x4];
        System::Guid _Name; // 0x18
        System::Guid _Title; // 0x38
        char pad_58[0x8];
        uint32_t _SelectId; // 0x60
        uint32_t _TextureId; // 0x64
        uint32_t _SortId; // 0x68
        int32_t _StatusEffectId; // 0x6c
    }; // Size: 0x70

    class CostumeSelectMenuInfo__ {
    }; // Size: 0x0

    class GuiCostumeData : public chainsaw::AppObjectBase {
    public:
        int32_t _ID; // 0x10
        bool _IsUnlock; // 0x14
        bool _IsNewMark; // 0x15
        char pad_16[0x2];
    }; // Size: 0x18

    class GuiCostumeData__ {
    }; // Size: 0x0

    class GuiAccessoryData : public chainsaw::AppObjectBase {
    public:
        int32_t _ID; // 0x10
        bool _IsUnlock; // 0x14
        bool _IsNewMark; // 0x15
        char pad_16[0x2];
    }; // Size: 0x18

    class GuiAccessoryData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        class Record__ {
        }; // Size: 0x0

        class Record : public chainsaw::AppObjectBase {
        public:
            int32_t Kind; // 0x10
            uint32_t SelectNo; // 0x14
        }; // Size: 0x18

        chainsaw::GuiCostumeManager::GameSaveData::Record__* CostumeSettingList; // 0x18
    }; // Size: 0x20

    class SystemSaveData : public share::SaveDataBase {
    public:
        class Record : public chainsaw::AppObjectBase {
        public:
            int32_t Kind; // 0x10
            uint32_t SelectNo; // 0x14
        }; // Size: 0x18

        class Record__ {
        }; // Size: 0x0

        chainsaw::GuiCostumeManager::GuiCostumeData__* saveCostumeDatas; // 0x18
        chainsaw::GuiCostumeManager::GuiAccessoryData__* saveAccessoryDatas; // 0x20
        chainsaw::GuiCostumeManager::SystemSaveData::Record__* CostumeSettingList; // 0x28
        bool _IsNoticeCostumeMenuToStoryMenu; // 0x30
        bool _IsNoticeCostumeMenuToInGameMenu; // 0x31
        char pad_32[0x6];
    }; // Size: 0x38

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass69_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* datas; // 0x10
        int32_t loop; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass69_1 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* datas; // 0x10
        int32_t loop; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* __9__3; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass69_2 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* datas; // 0x10
        int32_t loop; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::GuiCostumeManager::CostumeSelectMenuInfo_* __9__4; // 0x20
    }; // Size: 0x28

    bool _IsNoticeCostumeMenuToStoryMenu_k__BackingField; // 0x10
    bool _IsNoticeCostumeMenuToInGameMenu_k__BackingField; // 0x11
    bool _IsNoticeCostumeMenuToStoryMenuFlag; // 0x12
    bool _IsNoticeCostumeMenuToInGameMenuFlag; // 0x13
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_chainsaw::GuiCostumeManager::CostumeS14716473256150444824* CostumeSettingDict; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_System::Collections::Generic::List_1_c309632529003625843* SubSelectItemDict; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeCharacter_chainsaw::GuiCostumeManager::GuiCost7785738727227883227* CostumeInfoDict; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_chainsaw::GuiCostumeManager::GuiAcce7100562353810228586* AccessoryInfoDict; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeCharacter_System::UInt32_* CostumeIdDict; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_chainsaw::AccessoryID_* AccessoryIdDict; // 0x40
    share::MutexObject* _GameDataLock; // 0x48
    System::Collections::Generic::List_1_chainsaw::GuiCostumeManager::GameSaveData::Record_* CostumeSettingRecordList; // 0x50
    System::Action_3_chainsaw::ContextID_chainsaw::CostumeAccessory_chainsaw::CostumeAccessory_* OnAccessoryChanged; // 0x58
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x60
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x64
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x68
    uint32_t _GameSaveDataHash_k__BackingField; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
