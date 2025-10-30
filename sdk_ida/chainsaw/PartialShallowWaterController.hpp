#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::PartialShallowWater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PartialShallowWaterController : public chainsaw::AppBehaviorBase {
public:
    via::render::PartialShallowWater* _PartialShallowWater; // 0x50
    via::GameObject* _SimulationPoint; // 0x58
}; // Size: 0x60
#pragma pack(pop)
