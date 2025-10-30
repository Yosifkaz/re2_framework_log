#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::SceneFolderController;
class share::CatalogCollector;
class System::Collections::Generic::List_1_share::SceneFolderController_;
#pragma pack(push, 1)
class share::GameController : public share::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GameID_k__BackingField; // 0x10
    int32_t _CurrentPhase_k__BackingField; // 0x14
    share::SceneFolderController* FolderController; // 0x18
    share::SceneFolderController* GameCoreFolderController; // 0x20
    System::Collections::Generic::List_1_share::SceneFolderController_* SubFolderControllerList; // 0x28
    bool RequestedActivate; // 0x30
    bool RequestedDeactivate; // 0x31
    char pad_32[0x6];
    share::CatalogCollector* _RefCatalogController; // 0x38
}; // Size: 0x40
#pragma pack(pop)
