#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::QuestConvSettingUserdata;
class chainsaw::QuestConvControllerGameSave;
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::QuestManager::QuestOrderSaveData_;
class chainsaw::QuestOrder;
class chainsaw::QuestConvController;
class chainsaw::QuestJudgeSystem;
class System::Collections::Generic::List_1_chainsaw::QuestOrder_;
class System::Collections::Generic::List_1_chainsaw::QuestSettingUserdata_;
class chainsaw::QuestNotifier;
#pragma pack(push, 1)
class chainsaw::QuestManager : public AppSingletonBase {
public:
    class QuestOrderSaveData : public chainsaw::AppObjectBase {
    public:
        class QuestSubTaskSave : public chainsaw::AppObjectBase {
        public:
            class ConditionSave : public chainsaw::AppObjectBase {
            public:
                bool _Completed; // 0x10
            }; // Size: 0x11

            class GameOccurrenceSave : public chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave::ConditionSave {
            }; // Size: 0x11

            class FlagSave : public chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave::ConditionSave {
            }; // Size: 0x11

            class ItemSave : public chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave::ConditionSave {
            public:
                char pad_11[0x3];
                int32_t _Item; // 0x14
                int32_t _Num; // 0x18
            }; // Size: 0x1c

            chainsaw::NameHash* _nameHash; // 0x10
            chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave::ConditionSave* _Condition; // 0x18
        }; // Size: 0x20

        class QuestSubTaskSave__ {
        }; // Size: 0x0

        class __c__DisplayClass18_0 {
        public:
            char pad_0[0x10];
            chainsaw::QuestManager::QuestOrderSaveData* rhs; // 0x10
        }; // Size: 0x18

        uint32_t _ID; // 0x10
        int32_t _RemainRetryCount; // 0x14
        bool _HasFoundStrongEnemy; // 0x18
        char pad_19[0x7];
        chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave__* _SubTaskSaves; // 0x20
    }; // Size: 0x28

    class QuestOrderSaveData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::QuestManager::QuestOrderSaveData_* QuestOrderSaves; // 0x18
        chainsaw::QuestConvControllerGameSave* ConvSave; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::QuestOrder* order; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        int32_t fileId; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::QuestOrder_* _Orders_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::QuestSettingUserdata_* _QuestSettingUserdataList_k__BackingField; // 0x18
    chainsaw::QuestConvSettingUserdata* _QuestConvSettingUserdata_k__BackingField; // 0x20
    chainsaw::QuestJudgeSystem* _JudgeSystem_k__BackingField; // 0x28
    chainsaw::QuestConvController* _ConvController_k__BackingField; // 0x30
    bool _EnableUpdate_k__BackingField; // 0x38
    char pad_39[0x7];
    chainsaw::QuestNotifier* Notifier; // 0x40
    System::Collections::Generic::List_1_chainsaw::QuestManager::QuestOrderSaveData_* OrderSaves; // 0x48
    int32_t QuestReserveCap; // 0x50
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x54
    uint32_t _GameSaveDataHash_k__BackingField; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
