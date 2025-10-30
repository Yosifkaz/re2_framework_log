#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::SceneFolderUpdater;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::SceneFolderUpdater_;
#pragma pack(push, 1)
class chainsaw::PrefectureSceneController : public chainsaw::AppObjectBase {
public:
    int32_t _MyselfPrefectureID_k__BackingField; // 0x10
    int32_t _TargetStatus_k__BackingField; // 0x14
    chainsaw::SceneFolderUpdater* _PrefectureUpdater; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::SceneFolderUpdater_* _ChapterUpdaterCollection; // 0x20
    chainsaw::SceneFolderUpdater* _CurrentChapterUpdater; // 0x28
    int32_t _CurrentControlChapter; // 0x30
    int32_t _NextControlChapter; // 0x34
}; // Size: 0x38
#pragma pack(pop)
