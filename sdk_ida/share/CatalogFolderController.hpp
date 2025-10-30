#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class share::SceneFolderController;
class via::Folder;
#pragma pack(push, 1)
class share::CatalogFolderController : public via::clr::ManagedObject {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ChunkID_k__BackingField; // 0x10
    int32_t _CurrentPhase_k__BackingField; // 0x14
    share::SceneFolderController* Controller; // 0x18
    via::Folder* Folder; // 0x20
    int32_t _TargetPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
