#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::TerrainAnalyzer;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_SetPositionToWall : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::TerrainAnalyzer* __TerrainAnalyzer_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
