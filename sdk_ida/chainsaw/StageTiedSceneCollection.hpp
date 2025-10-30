#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::StageID__;
class System::String;
class chainsaw::ChapterID__;
class via::Folder;
class System::Collections::Generic::List_1_via::Folder_;
#pragma pack(push, 1)
class chainsaw::StageTiedSceneCollection : public chainsaw::AppBehaviorBase {
public:
    class Entry : public via::clr::ManagedObject {
    public:
        System::String* _TargetFolder; // 0x10
        chainsaw::ChapterID__* _Chapter; // 0x18
        chainsaw::StageID__* _ActiveStageList; // 0x20
        chainsaw::StageID__* _ReadyStageList; // 0x28
        via::Folder* ActualFolder; // 0x30
    }; // Size: 0x38

    class Entry__ {
    }; // Size: 0x0

    chainsaw::StageTiedSceneCollection::Entry__* _EntryList; // 0x50
    System::Collections::Generic::List_1_via::Folder_* RegistedFolderCollection; // 0x58
}; // Size: 0x60
#pragma pack(pop)
