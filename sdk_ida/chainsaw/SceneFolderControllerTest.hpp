#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Folder;
class System::Collections::Generic::List_1_chainsaw::SceneFolderControllerTest::Entry_;
class share::SceneFolderController;
#pragma pack(push, 1)
class chainsaw::SceneFolderControllerTest : public chainsaw::AppBehaviorBase {
public:
    class Entry : public via::clr::ManagedObject {
    public:
        via::Folder* RefFolder; // 0x10
        share::SceneFolderController* SceneFolderController; // 0x18
    }; // Size: 0x20

    class Entry__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SceneFolderControllerTest::Entry_* FolderList; // 0x50
}; // Size: 0x58
#pragma pack(pop)
