#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_TerrainAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool _InterpolateAngleInverse; // 0x2c
    bool CharacterControllerOff; // 0x2d
    bool RequestedInterpolate; // 0x2e
    char pad_2f[0x1];
}; // Size: 0x30
#pragma pack(pop)
