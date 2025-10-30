#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_AttackPlunge : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    float _Speed_k__BackingField; // 0x30
    char pad_34[0xc];
    via::vec3 _Direction_k__BackingField; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
