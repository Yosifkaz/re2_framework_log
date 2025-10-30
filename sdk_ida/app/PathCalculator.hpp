#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\Behavior.hpp"
class via::navigation::NavigationWaypoint;
#pragma pack(push, 1)
class app::PathCalculator : public via::Behavior {
public:
    char pad_48[0x8];
    via::GameObjectRef Target; // 0x50
}; // Size: 0x80
#pragma pack(pop)
