#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GameSaveSlotDetailContents : public chainsaw::AppObjectBase {
public:
    class GameSaveSlotDetailContents_Ver0x06 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        int32_t MainCampaignClearCount; // 0x40
        bool JustMainCampaignCleared; // 0x44
        bool JustChapterCleared; // 0x45
        char pad_46[0x2];
        uint32_t LastSaveGimmickCotextID; // 0x48
        char pad_4c[0x4];
        System::String* Memo; // 0x50
    }; // Size: 0x58

    class GameSaveSlotDetailContentsBase : public chainsaw::AppObjectBase {
    public:
        bool EnableLoad; // 0x10
    }; // Size: 0x11

    class GameSaveSlotDetailContents_Ver0x07 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        int32_t MainCampaignClearCount; // 0x40
        bool JustMainCampaignCleared; // 0x44
        bool JustChapterCleared; // 0x45
        char pad_46[0x2];
        uint32_t LastSaveGimmickCotextID; // 0x48
        int32_t SaveSlotProgressNo; // 0x4c
        System::String* Memo; // 0x50
    }; // Size: 0x58

    class GameSaveSlotDetailContents_Ver0x00 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t Stage; // 0x20
        int32_t Purpose; // 0x24
        uint64_t ActualPlayingTime; // 0x28
        int32_t Difficulty; // 0x30
        int32_t SaveCount; // 0x34
        System::String* Memo; // 0x38
    }; // Size: 0x40

    class GameSaveSlotDetailContents_Ver0x01 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        System::String* Memo; // 0x40
    }; // Size: 0x48

    class GameSaveSlotDetailContents_Ver0x02 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        System::String* Memo; // 0x40
    }; // Size: 0x48

    class GameSaveSlotDetailContents_Ver0x03 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        int32_t MainCampaignClearCount; // 0x40
        char pad_44[0x4];
        System::String* Memo; // 0x48
    }; // Size: 0x50

    class GameSaveSlotDetailContents_Ver0x04 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        int32_t MainCampaignClearCount; // 0x40
        bool JustMainCampaignCleared; // 0x44
        char pad_45[0x3];
        System::String* Memo; // 0x48
    }; // Size: 0x50

    class GameSaveSlotDetailContents_Ver0x05 : public chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase {
    public:
        char pad_11[0x3];
        int32_t _Version_k__BackingField; // 0x14
        int32_t _MaxTokenSize_k__BackingField; // 0x18
        int32_t MainPlayer; // 0x1c
        int32_t OngoingChapter; // 0x20
        int32_t Stage; // 0x24
        int32_t Purpose; // 0x28
        char pad_2c[0x4];
        uint64_t ActualPlayingTime; // 0x30
        int32_t Difficulty; // 0x38
        int32_t SaveCount; // 0x3c
        int32_t MainCampaignClearCount; // 0x40
        bool JustMainCampaignCleared; // 0x44
        bool JustChapterCleared; // 0x45
        char pad_46[0x2];
        System::String* Memo; // 0x48
    }; // Size: 0x50

    int32_t UnknownAppSaveFileDetailVersion; // 0x10
    int32_t LatestAppSaveFileDetailVer; // 0x14
    chainsaw::GameSaveSlotDetailContents::GameSaveSlotDetailContentsBase* _Contents; // 0x18
}; // Size: 0x20
#pragma pack(pop)
