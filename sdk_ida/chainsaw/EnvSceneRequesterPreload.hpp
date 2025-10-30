#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::HashSet_1_chainsaw::StageID_;
class System::Collections::Generic::HashSet_1_chainsaw::LocID_;
#pragma pack(push, 1)
class chainsaw::EnvSceneRequesterPreload : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::HashSet_1_chainsaw::StageID_* _PreloadStageList; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::LocID_* _PreloadLocationList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
