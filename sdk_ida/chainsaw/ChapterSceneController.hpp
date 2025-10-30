#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::SceneFolderUpdater;
#pragma pack(push, 1)
class chainsaw::ChapterSceneController : public chainsaw::AppObjectBase {
public:
    int32_t _MyselfChapter_k__BackingField; // 0x10
    int32_t _TargetStatus_k__BackingField; // 0x14
    chainsaw::SceneFolderUpdater* _ChapterUpdater; // 0x18
}; // Size: 0x20
#pragma pack(pop)
