#pragma once
#include "..\via\Range.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::TerrainAnalyzer;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeCondition_CheckTerrainWall : public chainsaw::BehaviorTreeConditionBase {
public:
    float _Distance; // 0x30
    via::Range _AngleDeg; // 0x34
    char pad_4c[0x4];
    chainsaw::TerrainAnalyzer* _TerrainAnalyzer_k__BackingField; // 0x50
    bool _IsEcolCheckInitialized; // 0x58
    bool _EcolHit; // 0x59
    char pad_5a[0x6];
}; // Size: 0x60
#pragma pack(pop)
