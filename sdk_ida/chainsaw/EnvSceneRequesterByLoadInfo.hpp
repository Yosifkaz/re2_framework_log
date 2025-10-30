#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::EnvSceneStatus_;
class System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::EnvSceneStatus_;
class System::Collections::Generic::Dictionary_2_chainsaw::PrefectureID_chainsaw::EnvSceneStatus_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::StageID_;
#pragma pack(push, 1)
class chainsaw::EnvSceneRequesterByLoadInfo : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::EnvSceneStatus_* CurrentStageStatus; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::EnvSceneStatus_* CurrentLocationStatus; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::PrefectureID_chainsaw::EnvSceneStatus_* CurrentPrefectureStatus; // 0x20
    bool FirstUpdate; // 0x28
    char pad_29[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::StageID_* _LoadPartnerEventStageDict; // 0x30
}; // Size: 0x38
#pragma pack(pop)
