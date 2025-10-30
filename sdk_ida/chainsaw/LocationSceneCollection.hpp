#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::LocID__;
#pragma pack(push, 1)
class chainsaw::LocationSceneCollection : public chainsaw::AppBehaviorBase {
public:
    chainsaw::LocID__* RegistedStageIDList; // 0x50
    int32_t ValidStageIDCount; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
