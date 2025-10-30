#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::CatalogCollector;
class share::SceneFolderController;
#pragma pack(push, 1)
class share::CampaignController : public share::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CampaignID_k__BackingField; // 0x10
    int32_t _CurrentPhase_k__BackingField; // 0x14
    share::SceneFolderController* FolderController; // 0x18
    bool RequestedActivate; // 0x20
    bool RequestedDeactivate; // 0x21
    char pad_22[0x6];
    share::CatalogCollector* _RefCatalogController; // 0x28
}; // Size: 0x30
#pragma pack(pop)
