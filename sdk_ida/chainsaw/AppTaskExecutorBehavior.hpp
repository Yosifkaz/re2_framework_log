#pragma once
#include ".\AppBehaviorBase.hpp"
class share::PrefabController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::AppTaskExecutorBehavior : public chainsaw::AppBehaviorBase {
public:
    share::PrefabController* _TaskExecutorPrefab; // 0x50
    via::GameObject* _TaskExecutorObject; // 0x58
}; // Size: 0x60
#pragma pack(pop)
