#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class share::CatalogFolderController__;
#pragma pack(push, 1)
class share::CatalogCollector : public share::AppBehaviorBase {
public:
    class ChunkFolderInfo : public via::clr::ManagedObject {
    public:
        System::String* FolderName; // 0x10
        int32_t Chunk; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class ChunkFolderInfo__ {
    }; // Size: 0x0

    bool _Has2ndChunkChecker; // 0x50
    char pad_51[0x7];
    System::String* _2ndChunkFolderName; // 0x58
    share::CatalogCollector::ChunkFolderInfo__* _ChunkFolderInfoList; // 0x60
    share::CatalogFolderController__* _ControllerList; // 0x68
}; // Size: 0x70
#pragma pack(pop)
