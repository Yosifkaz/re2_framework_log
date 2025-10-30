#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::Folder;
class share::SceneFolderController;
class chainsaw::StageIdentifier;
class chainsaw::ExecutionRequester;
class System::Collections::Generic::List_1_share::SceneFolderController_;
class chainsaw::RaytraceStageControl;
#pragma pack(push, 1)
class chainsaw::EnvSceneController : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class ChapterPhase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ChapterPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MyselfStageID_k__BackingField; // 0x10
    int32_t _MyselfSituationID_k__BackingField; // 0x14
    int32_t _TargetStatus_k__BackingField; // 0x18
    int32_t _CurrentPhase_k__BackingField; // 0x1c
    int32_t _CurrentChapterPhase_k__BackingField; // 0x20
    int32_t _TargetChapterPhase_k__BackingField; // 0x24
    int32_t _TargetChapter_k__BackingField; // 0x28
    char pad_2c[0x4];
    via::Folder* _RefFolder_k__BackingField; // 0x30
    share::SceneFolderController* FolderController; // 0x38
    chainsaw::ExecutionRequester* _ExecutionRequester; // 0x40
    System::Collections::Generic::List_1_share::SceneFolderController_* _CurrentChapternalFolders; // 0x48
    int32_t OptimizeLevel; // 0x50
    char pad_54[0x4];
    chainsaw::StageIdentifier* CurrentStageIdentifier; // 0x58
    chainsaw::RaytraceStageControl* _RaytraceStageController; // 0x60
    int32_t _MainMaterializeToReservationPrepareCounter; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
