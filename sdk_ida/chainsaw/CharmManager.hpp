#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CharmParamData;
class System::Collections::Generic::List_1_chainsaw::CharmGachaTableUserData_;
class System::Action_4_chainsaw::ContextID_chainsaw::CharmManager::CharmEquipSlot_chainsaw::ItemID_chainsaw::Ite14167703899592569774;
class via::GameObject;
class PositionData;
class System::Collections::Generic::List_1_chainsaw::CharmManager::CreatedPrefabData_;
class System::Collections::Generic::Dictionary_2_chainsaw::CharmManager::CharmEquipSlot_chainsaw::CharmManager::C689185446555960594;
class chainsaw::CharmManager;
class share::MutexObject;
class KindData;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_share::PrefabController_;
class System::Collections::Generic::List_1_chainsaw::CharmModelSettingUserData::PositionData_;
class System::Collections::Generic::List_1_System::Guid_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::CharmParamData_;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
#pragma pack(push, 1)
class chainsaw::CharmManager : public AppSingletonBase {
public:
    class CharmEquipSlot__ {
    }; // Size: 0x0

    class CreatedPrefabData : public chainsaw::AppObjectBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::Guid GuId; // 0x10
        int32_t CurrentState; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class CreatedPrefabData__ {
    }; // Size: 0x0

    class LotteryTableData : public chainsaw::AppObjectBase {
    public:
        uint32_t _Seed; // 0x10
        int32_t _CurrnetCount; // 0x14
    }; // Size: 0x18

    class LotteryTableData__ {
    }; // Size: 0x0

    class CharmEquipInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharmParamData* CharmParam; // 0x10
        System::Guid ModelGuid; // 0x18
    }; // Size: 0x38

    class CharmEquipInfo__ {
    }; // Size: 0x0

    class SystemSaveData : public share::SaveDataBase {
    public:
        class Record : public chainsaw::AppObjectBase {
        }; // Size: 0x10

    }; // Size: 0x18

    class GameSaveData : public share::SaveDataBase {
    public:
        class Record : public chainsaw::AppObjectBase {
        public:
            uint32_t SelectedCharmHashCode; // 0x10
        }; // Size: 0x14

        class Record__ {
        }; // Size: 0x0

        chainsaw::CharmManager::GameSaveData::Record__* GameSaveRecordList; // 0x18
        chainsaw::CharmManager::LotteryTableData__* LotteryTable; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        System::Guid id; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        System::Guid id; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
        chainsaw::CharmModelSettingUserData::KindData* data; // 0x18
    }; // Size: 0x20

    class CharmEquipSlot : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_share::PrefabController_* _PrefabControllerDict; // 0x10
    System::Collections::Generic::List_1_chainsaw::CharmModelSettingUserData::PositionData_* _PositionDataList; // 0x18
    System::Collections::Generic::List_1_chainsaw::CharmManager::CreatedPrefabData_* _CreatedPrefabDataList; // 0x20
    System::Collections::Generic::List_1_System::Guid_* _InstantiateRequestList; // 0x28
    via::threading::SimpleReaderWriterLock* _LockCharmListCollection; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::CharmParamData_* CharmParamDict; // 0x38
    System::Collections::Generic::List_1_chainsaw::ItemID_* CharmSortData; // 0x40
    System::Collections::Generic::List_1_chainsaw::CharmGachaTableUserData_* CharmGachaTableData; // 0x48
    share::MutexObject* _GameDataLock; // 0x50
    chainsaw::CharmManager::LotteryTableData__* _LotteryTable; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::CharmManager::CharmEquipSlot_chainsaw::CharmManager::C689185446555960594* EquipCharmInfo; // 0x60
    chainsaw::CharmManager::CharmEquipInfo__* EquipCharmSaveInfo; // 0x68
    System::Action_4_chainsaw::ContextID_chainsaw::CharmManager::CharmEquipSlot_chainsaw::ItemID_chainsaw::Ite14167703899592569774* OnCharmChanged; // 0x70
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x78
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x7c
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x80
    uint32_t _GameSaveDataHash_k__BackingField; // 0x84
}; // Size: 0x88
#pragma pack(pop)
