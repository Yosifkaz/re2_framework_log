#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d0z0BehaviorTreeAction_GuardWarp : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    char pad_2c[0x4];
    via::vec3 addVec; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
