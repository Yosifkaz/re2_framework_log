#pragma once
#include ".\AppUserdataBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::CostumeDynamicMotionUserData : public chainsaw::AppUserdataBase {
public:
    via::Prefab* _HolderPrefab; // 0x20
}; // Size: 0x28
#pragma pack(pop)
