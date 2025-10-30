#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::NavigationSupporter;
class TargetPointNode;
#pragma pack(push, 1)
class chainsaw::EnemyAroundBase : public chainsaw::AppObjectBase {
public:
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x10
    chainsaw::NavigationSupporter* _NavigationSupporter_k__BackingField; // 0x18
    via::vec3 TargetPos; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
