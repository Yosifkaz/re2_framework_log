#pragma once
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_ResetCamera : public chainsaw::BehaviorTreeActionBase {
public:
    char pad_20[0x28];
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x48
    float _TargetAngle_k__BackingField; // 0x50
    char pad_54[0xc];
    via::vec3 _TargetDirection_k__BackingField; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
