#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_SetJackPlayerUpperBodyState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _State; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
