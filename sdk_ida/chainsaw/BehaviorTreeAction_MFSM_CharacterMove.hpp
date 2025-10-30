#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_CharacterMove : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x20
    float _Speed; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
