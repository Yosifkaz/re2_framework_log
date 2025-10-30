#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SimulationPointOfSync : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _SimulationPoint; // 0x50
}; // Size: 0x80
#pragma pack(pop)
