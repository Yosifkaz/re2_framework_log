#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::Folder_;
class via::Folder;
class System::Collections::Generic::List_1_share::ExtraContentsController::Context_;
#pragma pack(push, 1)
class share::ExtraContentsController : public share::AppBehaviorBase {
public:
    class Context : public via::clr::ManagedObject {
    public:
        via::Folder* Holder; // 0x10
        bool Installed; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class Context__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        via::Folder* folder; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_share::ExtraContentsController::Context_* HolderFolders; // 0x50
    System::Collections::Generic::List_1_via::Folder_* ActivateFolders; // 0x58
}; // Size: 0x60
#pragma pack(pop)
