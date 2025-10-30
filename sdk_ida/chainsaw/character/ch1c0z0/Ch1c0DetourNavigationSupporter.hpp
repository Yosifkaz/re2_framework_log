#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::navigation::NavigationWaypoint;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0DetourNavigationSupporter : public chainsaw::AppObjectBase {
public:
    bool _IsAvailable_k__BackingField; // 0x10
    bool _IsMapNameSetted_k__BackingField; // 0x11
    char pad_12[0x2];
    int32_t _State_k__BackingField; // 0x14
    float _TargetDistance_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _OwnerHeadUpdater; // 0x20
    via::navigation::NavigationWaypoint* _NavWaypoint; // 0x28
    via::vec3 _NavigationDir; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
