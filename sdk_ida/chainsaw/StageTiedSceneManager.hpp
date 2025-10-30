#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::StageTiedSceneManager::ChapterInd14056343673578223797;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StageTiedSceneManager::StageIndex_;
class via::Folder;
class System::Collections::Generic::List_1_chainsaw::StageTiedSceneManager::FolderIndex_;
class System::Object;
class System::Predicate_1_chainsaw::StageTiedSceneManager::FolderIndex_;
class chainsaw::SceneFolderUpdater;
class System::Collections::Generic::Dictionary_2_via::Folder_chainsaw::StageTiedSceneManager::FolderEntry_;
class System::Collections::Generic::HashSet_1_chainsaw::StageTiedSceneManager::FolderEntry_;
#pragma pack(push, 1)
class chainsaw::StageTiedSceneManager : public AppSingletonBase {
public:
    class FolderIndex : public via::clr::ManagedObject {
    public:
        chainsaw::StageTiedSceneManager::FolderEntry* Entry; // 0x10
        int32_t Status; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class FolderIndex__ {
    }; // Size: 0x0

    class StageIndex : public via::clr::ManagedObject {
    public:
        int32_t Stage; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::StageTiedSceneManager::FolderIndex_* FolderEntryList; // 0x18
    }; // Size: 0x20

    class StageIndex__ {
    }; // Size: 0x0

    class ChapterIndex : public via::clr::ManagedObject {
    public:
        int32_t Chapter; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StageTiedSceneManager::StageIndex_* StageCollection; // 0x18
    }; // Size: 0x20

    class ChapterIndex__ {
    }; // Size: 0x0

    class FolderEntry : public via::clr::ManagedObject {
    public:
        via::Folder* TargetFolder; // 0x10
        chainsaw::SceneFolderUpdater* Updater; // 0x18
        int32_t TargetStatus; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class FolderEntry__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        via::Folder* folder; // 0x10
        System::Predicate_1_chainsaw::StageTiedSceneManager::FolderIndex_* __9__0; // 0x18
    }; // Size: 0x20

    System::Object* _EntryLock; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::StageTiedSceneManager::ChapterInd14056343673578223797* _ChapterCollection; // 0x18
    System::Collections::Generic::Dictionary_2_via::Folder_chainsaw::StageTiedSceneManager::FolderEntry_* _FolderCollection; // 0x20
    System::Collections::Generic::HashSet_1_chainsaw::StageTiedSceneManager::FolderEntry_* _ActiveFolderCollection; // 0x28
    int32_t _CurrentStage; // 0x30
    int32_t _CurrentChapter; // 0x34
    int32_t _RequestedStage; // 0x38
    int32_t _RequestedChapter; // 0x3c
    bool _IsInwork; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
