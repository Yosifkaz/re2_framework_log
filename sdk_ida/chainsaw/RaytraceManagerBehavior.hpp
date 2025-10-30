#pragma once
#include ".\AppBehaviorBase.hpp"
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::RaytraceManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    share::PrefabController* _StageControlPrefab; // 0x50
}; // Size: 0x58
#pragma pack(pop)
