#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EnvSceneRequesterByLoadInfo;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::StageIdentifier_;
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::EnvScenePlayerFollowLoader : public chainsaw::AppObjectBase {
public:
    chainsaw::EnvSceneRequesterByLoadInfo* Requester; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::StageIdentifier_* PlayerStageDict; // 0x18
    chainsaw::StageIdentifier* CurrentPlayerStage; // 0x20
}; // Size: 0x28
#pragma pack(pop)
