#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_TerrainAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool CharacterControllerOff; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
