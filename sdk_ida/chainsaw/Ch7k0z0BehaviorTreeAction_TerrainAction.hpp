#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_TerrainAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool _InterpolateAngleInverse; // 0x2c
    bool CharacterControllerOff; // 0x2d
    char pad_2e[0x2];
}; // Size: 0x30
#pragma pack(pop)
