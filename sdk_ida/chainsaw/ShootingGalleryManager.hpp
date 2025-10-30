#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Predicate_1_chainsaw::ShootingRewardItemInfo_;
class chainsaw::ShootingRewardInfo;
class chainsaw::ItemID__;
class System::String;
class System::Collections::Generic::List_1_chainsaw::gui::ShootingStageWeaponInfo_;
class System::Collections::Generic::List_1_chainsaw::ShootingRewardInfo_;
class System::Collections::Generic::List_1_chainsaw::ShootingGalleryManager::SystemHighScoreData_;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::ShootingGalleryManager::ArrivedCountSaveData_;
class chainsaw::ShootingGalleryGuiStateController;
class System::Action_1_chainsaw::ShootingGallery2StageItemUserdata_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Int32_;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::ShootingGalleryManager : public AppSingletonBase {
public:
    class RecordData : public chainsaw::AppObjectBase {
    public:
        bool _IsUnlock; // 0x10
        bool _IsClearStage; // 0x11
        char pad_12[0x2];
        int32_t _ClearRank; // 0x14
        int32_t _RewardRank; // 0x18
        int32_t _HighScore; // 0x1c
        int32_t _DispHighScore; // 0x20
        int32_t _DefeatNum; // 0x24
        float _RemainingTime; // 0x28
        bool _IsNewMark; // 0x2c
        bool _IsMedalAllDefeat; // 0x2d
        char pad_2e[0x2];
    }; // Size: 0x30

    class StageInfoData : public chainsaw::AppObjectBase {
    public:
        int32_t _StageNo; // 0x10
        char pad_14[0x4];
        System::Guid _StageNameId; // 0x18
        System::Guid _GuideId; // 0x38
        chainsaw::ShootingRewardInfo* _ExtraReward; // 0x58
        chainsaw::ShootingRewardInfo* _ExtraMedalReward; // 0x60
        int32_t _BunusConditionNum; // 0x68
        char pad_6c[0x4];
        System::Collections::Generic::List_1_chainsaw::gui::ShootingStageWeaponInfo_* _WeaponList; // 0x70
        chainsaw::ShootingGalleryManager::RecordData* _RecordData; // 0x78
    }; // Size: 0x80

    class StageInfoData__ {
    }; // Size: 0x0

    class SystemHighScoreData : public chainsaw::AppObjectBase {
    public:
        int64_t HighScore; // 0x10
        System::String* PlaceId; // 0x18
        bool IsClear; // 0x20
        bool IsAllCoin; // 0x21
        char pad_22[0x6];
        System::String* BestRank; // 0x28
        int32_t Stage; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class SystemHighScoreData__ {
    }; // Size: 0x0

    class SystemSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::ShootingGalleryManager::SystemHighScoreData_* ScoreDatas; // 0x18
    }; // Size: 0x20

    class ArrivedCountSaveData : public chainsaw::AppObjectBase {
    public:
        int32_t id; // 0x10
        int32_t count; // 0x14
    }; // Size: 0x18

    class ArrivedCountSaveData__ {
    }; // Size: 0x0

    class RecordData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::ShootingGalleryManager::RecordData__* _RecordDataList; // 0x18
        System::Collections::Generic::List_1_chainsaw::ShootingGalleryManager::ArrivedCountSaveData_* _ArrivedCountSaveData; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::ItemID__* rewards; // 0x10
        int32_t rewardNo; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::ShootingRewardItemInfo_* __9__0; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass41_1 {
    public:
        char pad_0[0x10];
        chainsaw::ItemID__* extraRewards; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::ShootingRewardItemInfo_* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass41_2 {
    public:
        char pad_0[0x10];
        chainsaw::ItemID__* extraRewards; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::ShootingRewardItemInfo_* __9__2; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass83_0 {
    public:
        char pad_0[0x10];
        int32_t stage; // 0x10
    }; // Size: 0x14

    chainsaw::ShootingGalleryGuiStateController* _ShootingGalleryGuiStateController; // 0x10
    System::Action* OnBackupInventory; // 0x18
    System::Action* OnRemoveAllItems; // 0x20
    System::Action* OnRestoreInventory; // 0x28
    System::Action_1_chainsaw::ShootingGallery2StageItemUserdata_* OnSetupItem; // 0x30
    bool _IsBoot; // 0x38
    bool _IsForceEnd; // 0x39
    bool _IsResultMenu; // 0x3a
    char pad_3b[0x5];
    chainsaw::ShootingGalleryManager::StageInfoData__* _StageInfoDataList; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Int32_* _ArrivedCountForChapterDic; // 0x48
    System::Collections::Generic::List_1_via::vec3_* _GetScoreDrawPosList; // 0x50
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x58
    uint32_t _GameSaveDataHash_k__BackingField; // 0x5c
    chainsaw::ShootingGalleryManager::SystemSaveData* _SystemSave; // 0x60
}; // Size: 0x68
#pragma pack(pop)
