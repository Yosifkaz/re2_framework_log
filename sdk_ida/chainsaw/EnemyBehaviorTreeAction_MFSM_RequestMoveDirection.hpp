#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_RequestMoveDirection : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _Direction; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
