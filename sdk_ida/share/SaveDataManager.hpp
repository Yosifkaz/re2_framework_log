#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SaveFlowController;
class System::Collections::Generic::List_1_share::SaveDataBase_;
class System::Action_1_share::GameLoadCompletedEventArgs_;
class System::Func_1_System::Boolean_;
class System::Action;
class System::Collections::Generic::Dictionary_2_System::UInt32_share::IGameSaveData_;
class share::SaveLoadRequestArgs;
class System::Object;
class System::Collections::Generic::Queue_1_share::SaveDataManager::Request_;
class share::ISaveLoadEventReciever;
class share::IGameSaveSlotDetailHolder;
class System::Collections::Generic::Dictionary_2_System::UInt32_share::ISystemSaveData_;
class share::ISystemSaveSlotDetailHolder;
class chainsaw::SaveRemoveFlowController;
class System::Collections::Generic::List_1_System::Object_;
class System::Collections::Generic::List_1_share::SaveDataManager::ExcludeGameSaveDelegate_;
class System::Action_1_share::GameSaveCompletedEventArgs_;
#pragma pack(push, 1)
class share::SaveDataManager : public AppSingletonBase {
public:
    class CursorSaveData : public share::AppObjectBase {
    public:
        bool IsAutoSaveData; // 0x10
        bool IsConsentSaved; // 0x11
        bool IsSaved; // 0x12
        char pad_13[0x1];
        int32_t Slot; // 0x14
    }; // Size: 0x18

    class SystemSaveData : public share::AppObjectBase {
    public:
        System::Collections::Generic::List_1_share::SaveDataBase_* SystemSaveDataList; // 0x10
    }; // Size: 0x18

    class GameSaveData : public share::AppObjectBase {
    public:
        System::Collections::Generic::List_1_share::SaveDataBase_* GameSaveDataList; // 0x10
    }; // Size: 0x18

    class GameSaveValidateData : public share::AppObjectBase {
    public:
        uint32_t Version; // 0x10
        int32_t RegionType; // 0x14
        int32_t CeroType; // 0x18
        bool IsOverPlayGo; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class Request : public share::AppObjectBase {
    public:
        class CommandType__ {
        }; // Size: 0x0

        class CommandType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _SystemSaveLoadKey_k__BackingField; // 0x10
        int32_t _SystemSaveLoadValidateKey_k__BackingField; // 0x14
        int32_t _GameSaveLoadKey_k__BackingField; // 0x18
        int32_t _GameSaveLoadValidateKey_k__BackingField; // 0x1c
        int32_t Command; // 0x20
        int32_t SlotId; // 0x24
        share::SaveLoadRequestArgs* RequestArgs; // 0x28
    }; // Size: 0x30

    class Request__ {
    }; // Size: 0x0

    class ExcludeGameSaveDelegate : public share::AppObjectBase {
    public:
        System::Object* Owner; // 0x10
        System::Func_1_System::Boolean_* CantGameSave; // 0x18
    }; // Size: 0x20

    class ExcludeGameSaveDelegate__ {
    }; // Size: 0x0

    class SystemSaveValidateData : public share::AppObjectBase {
    public:
        uint32_t Version; // 0x10
        int32_t RegionType; // 0x14
        int32_t CeroType; // 0x18
        bool IsOverPlayGo; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class SystemSaveData__ {
    }; // Size: 0x0

    class SystemSaveValidateData__ {
    }; // Size: 0x0

    class GameSaveData__ {
    }; // Size: 0x0

    class GameSaveValidateData__ {
    }; // Size: 0x0

    class __c__DisplayClass119_0 {
    public:
        char pad_0[0x10];
        System::Object* owner; // 0x10
    }; // Size: 0x18

    class Process__ {
    }; // Size: 0x0

    class Process : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _CurrentGameSaveValidateDataVersion_k__BackingField; // 0x10
    int32_t _CurrentProcess_k__BackingField; // 0x14
    bool _IsShowSaveIconTransferring_k__BackingField; // 0x18
    bool _LoadedGamedataApplyable_k__BackingField; // 0x19
    char pad_1a[0x6];
    share::SaveDataManager::CursorSaveData* _TempPlayLoadData_k__BackingField; // 0x20
    int32_t _LastLoadSlot_k__BackingField; // 0x28
    int32_t _LastLoadSuccessedGameSlot_k__BackingField; // 0x2c
    share::SaveDataManager::SystemSaveData* _SystemSaveData; // 0x30
    share::SaveDataManager::SystemSaveValidateData* _SystemSaveValidateData; // 0x38
    share::SaveDataManager::GameSaveData* _GameSaveData; // 0x40
    share::SaveDataManager::GameSaveValidateData* _GameSaveValidateData; // 0x48
    System::Collections::Generic::Dictionary_2_System::UInt32_share::ISystemSaveData_* _SystemSaveResistrantTable; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_share::IGameSaveData_* _GameSaveResistrantTable; // 0x58
    share::ISystemSaveSlotDetailHolder* _SystemSaveSlotDetailHolder; // 0x60
    share::IGameSaveSlotDetailHolder* _GameSaveSlotDetailHolder; // 0x68
    share::ISaveLoadEventReciever* _SaveLoadEventReciever; // 0x70
    System::Collections::Generic::Queue_1_share::SaveDataManager::Request_* _RequestQueue; // 0x78
    share::SaveDataManager::Request* _CurrentRequest; // 0x80
    System::Collections::Generic::List_1_System::Object_* _ExcludeGameSaveCaller; // 0x88
    bool _IsExcludeGameSaveInQuit; // 0x90
    char pad_91[0x7];
    System::Collections::Generic::List_1_share::SaveDataManager::ExcludeGameSaveDelegate_* _ExcludeGameSaveDelegate; // 0x98
    System::Collections::Generic::List_1_System::Object_* _SuspendGameSaveCaller; // 0xa0
    chainsaw::SaveFlowController* _SaveFlowController; // 0xa8
    chainsaw::SaveRemoveFlowController* _RemoveFlowController; // 0xb0
    System::Action* OnUpdateInIdle; // 0xb8
    System::Action_1_share::GameSaveCompletedEventArgs_* OnGameSaveCompleted; // 0xc0
    System::Action_1_share::GameLoadCompletedEventArgs_* OnGameLoadCompleted; // 0xc8
    System::Action* OnPrepareTimeout; // 0xd0
    bool _IsTimeoutEventFired; // 0xd8
    char pad_d9[0x3];
    float _TimeoutTimer; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
