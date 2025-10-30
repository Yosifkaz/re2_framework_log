#pragma once
#include ".\AppBehaviorBase.hpp"
class DataUnit;
#pragma pack(push, 1)
class chainsaw::NavigationMapManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::NavigationMapManager::DataUnit* _Data; // 0x50
}; // Size: 0x58
#pragma pack(pop)
