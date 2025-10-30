#pragma once
#include "..\share\AppBehaviorBase.hpp"
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::NetworkManagerBehavior : public share::AppBehaviorBase {
public:
    share::PrefabController* _NetworkObjectPrefab; // 0x50
}; // Size: 0x58
#pragma pack(pop)
