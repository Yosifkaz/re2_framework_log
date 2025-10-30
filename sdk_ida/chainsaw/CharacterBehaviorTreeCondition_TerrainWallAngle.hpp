#pragma once
#include "..\via\Range.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::TerrainAnalyzer;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeCondition_TerrainWallAngle : public chainsaw::BehaviorTreeConditionBase {
public:
    via::Range _AngleDeg; // 0x30
    chainsaw::TerrainAnalyzer* _TerrainAnalyzer_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
