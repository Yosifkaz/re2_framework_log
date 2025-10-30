#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GameRecordData;
class System::Action_1_System::Action_;
class chainsaw::ExShopData;
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_;
class via::threading::SimpleReaderWriterLock;
class share::MutexObject;
class chainsaw::GameRecordGameSaveData__;
class chainsaw::ExShopBonusID__;
class System::Action;
class chainsaw::RecordGameOccurrenceObserver;
class System::Action_2_System::Int32_System::Int32_;
class System::Action_3_System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData__Syste1362412800494211843;
class System::Action_2_System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData__Syste2506340809605966909;
class chainsaw::GameRecordData__;
class chainsaw::ExShopData__;
class chainsaw::GameRecordSettingUserData;
class chainsaw::ExContentsShopUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::ExShopCategory_System::Collections::Generic::List_1_ch15244517191120662177;
#pragma pack(push, 1)
class chainsaw::GameRecordManager : public AppSingletonBase {
public:
    class SaveData : public share::SaveDataBase {
    public:
        class ReadWriteData : public chainsaw::AppObjectBase {
        public:
            chainsaw::GameRecordData* ElementData; // 0x10
        }; // Size: 0x18

        class ReadWriteData__ {
        }; // Size: 0x0

        class ReadWriteExShopData : public chainsaw::AppObjectBase {
        public:
            chainsaw::ExShopData* ElementData; // 0x10
        }; // Size: 0x18

        class ReadWriteExShopData__ {
        }; // Size: 0x0

        class __c__DisplayClass23_0 {
        public:
            char pad_0[0x10];
            chainsaw::GameRecordManager::SaveData::ReadWriteData* data; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass23_1 {
        public:
            char pad_0[0x10];
            chainsaw::GameRecordManager::SaveData::ReadWriteData* data; // 0x10
        }; // Size: 0x18

        chainsaw::GameRecordManager::SaveData::ReadWriteData__* SaveRecordList; // 0x18
        chainsaw::GameRecordManager::SaveData::ReadWriteData__* SaveRecordList_Cp11; // 0x20
        chainsaw::GameRecordManager::SaveData::ReadWriteExShopData__* SaveRecordExShopList; // 0x28
        int32_t _ExPoint; // 0x30
        bool _FirstPopupMessage; // 0x34
        bool _IsNoticeGameMode00; // 0x35
        bool _IsNoticeGameMode01; // 0x36
        char pad_37[0x1];
    }; // Size: 0x38

    class GameSaveData : public share::SaveDataBase {
    public:
        bool _IsNoticeAddWeapon; // 0x18
        char pad_19[0x7];
        chainsaw::GameRecordGameSaveData__* GameSaveRecordList; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class ExShopItemAcquisitionRoute__ {
    }; // Size: 0x0

    class ExShopItemAcquisitionRoute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ExShopBonusID__* _InitialReleaseBonus; // 0x10
    float checkRecord052Time; // 0x18
    char pad_1c[0x4];
    chainsaw::RecordGameOccurrenceObserver* _OccurrenceObserver; // 0x20
    System::Action_2_System::Int32_System::Int32_* OnChangedExPoint; // 0x28
    System::Action_3_System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData__Syste1362412800494211843* OnOpenRecordPopup; // 0x30
    System::Action_2_System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData__Syste2506340809605966909* OnOpenBonusPopup; // 0x38
    System::Action_1_System::Action_* OnOpenFirstMessagePopup; // 0x40
    System::Action_1_System::Action_* OnOpenGameModeMessagePopup; // 0x48
    System::Action_1_System::Action_* OnOpenGameModeCp1011MessagePopup; // 0x50
    System::Action_1_System::Action_* OnOpenAddWeaponMessagePopup; // 0x58
    System::Action* OnOpenPopupClosed; // 0x60
    System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_* _UnlockNoticeBonusIds; // 0x68
    via::threading::SimpleReaderWriterLock* _LockCollection; // 0x70
    via::threading::SimpleReaderWriterLock* _LockExShopCollection; // 0x78
    share::MutexObject* __ExPointLockObj_k__BackingField; // 0x80
    share::MutexObject* __GameSaveDataLockObj_k__BackingField; // 0x88
    chainsaw::GameRecordData__* GameRecordDataList; // 0x90
    chainsaw::ExShopData__* ExShopDataList; // 0x98
    chainsaw::GameRecordGameSaveData__* RecordGameSaveData; // 0xa0
    int32_t RecordExPoint; // 0xa8
    bool FirstPopupMessage; // 0xac
    bool requestCheckAllUnlock; // 0xad
    bool _IsNoticeGameMode00ToMainMenu_k__BackingField; // 0xae
    bool _IsNoticeGameMode00Flag; // 0xaf
    bool _IsNoticeGameMode01ToMainMenu_k__BackingField; // 0xb0
    bool _IsNoticeGameMode01Flag; // 0xb1
    bool _IsNoticeAddWeapon_k__BackingField; // 0xb2
    bool _requestNoticeAddWeapon_k__BackingField; // 0xb3
    int32_t Record052Count; // 0xb4
    bool requestCheckRecord052Flag; // 0xb8
    char pad_b9[0x3];
    float Record052Timer; // 0xbc
    chainsaw::GameRecordSettingUserData* SettingInfoData; // 0xc0
    chainsaw::ExContentsShopUserData* ExShopSettingInfoData; // 0xc8
    System::Collections::Generic::Dictionary_2_chainsaw::ExShopCategory_System::Collections::Generic::List_1_ch15244517191120662177* ExShopIDConvertIdDict; // 0xd0
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0xd8
    uint32_t _SystemSaveDataHash_k__BackingField; // 0xdc
    uint32_t _GameSaveDataVersion_k__BackingField; // 0xe0
    uint32_t _GameSaveDataHash_k__BackingField; // 0xe4
}; // Size: 0xe8
#pragma pack(pop)
