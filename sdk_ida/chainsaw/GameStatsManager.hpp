#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::CampaignStatsRecordSave__;
class System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_;
class chainsaw::ChapterStatsGameOccurrenceObserver;
class chainsaw::OngoingStats;
class chainsaw::ChapterStatsRecordSave__;
class chainsaw::OngoingStatsSave;
class chainsaw::GameStatsGameOverOngoingStats;
class chainsaw::CampaignStatsRecord;
class chainsaw::PlaythroughStatsSave;
class chainsaw::GameStatsUserdata;
class chainsaw::ChapterFigureInfoSave__;
class System::Collections::Generic::List_1_chainsaw::ChapterFigureInfo_;
class System::Collections::Generic::List_1_chainsaw::CampaignStatsRecord_;
class chainsaw::PlaythroughStats;
class chainsaw::ChapterStatsRecord;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::ChapterFigureInfo_;
#pragma pack(push, 1)
class chainsaw::GameStatsManager : public AppSingletonBase {
public:
    class GameSaveData : public share::SaveDataBase {
    public:
        class __c__DisplayClass14_0 {
        public:
            char pad_0[0x10];
            chainsaw::GameStatsManager::GameSaveData* rhs; // 0x10
        }; // Size: 0x18

        chainsaw::OngoingStatsSave* _OngoingSave; // 0x18
        chainsaw::ChapterStatsRecordSave__* _CurrentChapterStatsHistorySave; // 0x20
        chainsaw::PlaythroughStatsSave* _PlaythroughGameSave; // 0x28
    }; // Size: 0x30

    class SystemSaveData : public share::SaveDataBase {
    public:
        chainsaw::ChapterStatsRecordSave__* _BestChapterStatsHistory; // 0x18
        chainsaw::CampaignStatsRecordSave__* _BestCampaignStatsHistory; // 0x20
        int32_t _MostProceedChapter; // 0x28
        char pad_2c[0x4];
        chainsaw::ChapterStatsRecordSave__* _BestChapterStatsHistoryCp1011; // 0x30
        chainsaw::CampaignStatsRecordSave__* _BestCampaignStatsHistoryCp1011; // 0x38
        int32_t _MostProceedChapterCp1011; // 0x40
        char pad_44[0x4];
        chainsaw::ChapterFigureInfoSave__* _ChapterFigures; // 0x48
    }; // Size: 0x50

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass100_0 {
    public:
        char pad_0[0x10];
        int32_t ID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass103_0 {
    public:
        char pad_0[0x10];
        chainsaw::CampaignStatsRecord* c; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass104_0 {
    public:
        char pad_0[0x10];
        chainsaw::CampaignStatsRecord* c; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        int32_t difficulty; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass108_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::CampaignStatsRecord_* bestCampaignStatsHistory; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass138_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStatsManager::GameSaveData* savedata; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass147_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ChapterFigureInfo_* allFigures; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass148_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStatsManager::SystemSaveData* savedata; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass89_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord* c; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass90_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord* record; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord* c; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass92_0 {
    public:
        char pad_0[0x10];
        int32_t difficulty; // 0x10
        int32_t ID; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass93_0 {
    public:
        char pad_0[0x10];
        int32_t difficulty; // 0x10
        int32_t ID; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        int32_t ID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* bests; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        int32_t difficulty; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* bests; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass96_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* bestChapterStatsHistory; // 0x10
    }; // Size: 0x18

    chainsaw::ChapterStatsGameOccurrenceObserver* __OccurrenceObserver_k__BackingField; // 0x10
    chainsaw::GameStatsUserdata* __UserData_k__BackingField; // 0x18
    chainsaw::OngoingStats* _OngoingStats_k__BackingField; // 0x20
    chainsaw::GameStatsGameOverOngoingStats* _GameOverOngoingStats_k__BackingField; // 0x28
    uint64_t _ChapterStartTimeBackup_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* _OngoingChapterStatsHistory_k__BackingField; // 0x38
    System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* _BestChapterStatsHistoryCp1001_k__BackingField; // 0x40
    System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* _BestChapterStatsHistoryCp1011_k__BackingField; // 0x48
    chainsaw::CampaignStatsRecord* _CurrentCampaignStats_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::CampaignStatsRecord_* _BestCampaignStatsHistoryCp1001_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::CampaignStatsRecord_* _BestCampaignStatsHistoryCp1011_k__BackingField; // 0x60
    chainsaw::PlaythroughStats* _PlaythroughStatsInfo_k__BackingField; // 0x68
    int32_t _MostProceedChapter_k__BackingField; // 0x70
    int32_t _MostProceedChapterCp1011_k__BackingField; // 0x74
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::ChapterFigureInfo_* _ChapterFigures_k__BackingField; // 0x78
    bool HasReadyForChapterStartTime; // 0x80
    bool NeedTakeOverChapterStartTimeBackup; // 0x81
    bool HasReadyForChanterStartTimeForce; // 0x82
    char pad_83[0x5];
}; // Size: 0x88
#pragma pack(pop)
