#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_TerrainAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool CharacterControllerOff; // 0x2c
    bool RequestedInterpolate; // 0x2d
    char pad_2e[0x2];
}; // Size: 0x30
#pragma pack(pop)
