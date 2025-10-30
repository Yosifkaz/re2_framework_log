#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_CheckPositionDiff : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _Time; // 0x28
    float _Distance; // 0x2c
    chainsaw::Timer* _Timer_k__BackingField; // 0x30
    char pad_38[0x8];
    via::vec3 _LastPosition_k__BackingField; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
