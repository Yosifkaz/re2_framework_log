#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::ExShopBonusID_;
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_;
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::UnlockBonusInfo_;
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::UnlockBonusItemInfo_;
#pragma pack(push, 1)
class chainsaw::GameRecordSettingUserData : public chainsaw::AppUserdataBase {
public:
    class InfoData : public chainsaw::AppObjectBase {
    public:
        int32_t RecordId; // 0x10
        int32_t AddPoint; // 0x14
        System::Guid Name; // 0x18
        int32_t DetailStringType; // 0x38
        int32_t AchievementNum; // 0x3c
        bool IsDetailHide; // 0x40
        char pad_41[0x3];
        int32_t Category; // 0x44
        int32_t Type; // 0x48
        bool IsEnableBonus; // 0x4c
        char pad_4d[0x3];
        System::Collections::Generic::List_1_chainsaw::ExShopBonusID_* BonusList; // 0x50
        bool IsDisable; // 0x58
        char pad_59[0x7];
    }; // Size: 0x60

    class InfoData__ {
    }; // Size: 0x0

    class UnlockBonusInfo : public chainsaw::AppObjectBase {
    public:
        int32_t RecordId; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ExShopBonusID_* BonusList; // 0x18
    }; // Size: 0x20

    class UnlockBonusInfo__ {
    }; // Size: 0x0

    class UnlockBonusItemInfo : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ExShopBonusID_* BonusList; // 0x18
    }; // Size: 0x20

    class UnlockBonusItemInfo__ {
    }; // Size: 0x0

    class CategoryType__ {
    }; // Size: 0x0

    class ConditionType__ {
    }; // Size: 0x0

    class DetailStringType__ {
    }; // Size: 0x0

    class DetailStringType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CategoryType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_* DataList; // 0x20
    System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::UnlockBonusInfo_* UnlockBonusList; // 0x28
    System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::UnlockBonusItemInfo_* UnlockBonusItemList; // 0x30
    System::Guid HideMsgId; // 0x38
}; // Size: 0x58
#pragma pack(pop)
