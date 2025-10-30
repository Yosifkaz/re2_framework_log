#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::StageID_;
#pragma pack(push, 1)
class chainsaw::EnvSceneCollection : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::List_1_chainsaw::StageID_* RegistedStageIDList; // 0x50
    int32_t _Situation; // 0x58
    int32_t _OptimizeLevel; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
