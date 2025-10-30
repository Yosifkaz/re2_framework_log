#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_FireAttackTopping.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_FireAttackTopping : public chainsaw::PlayerBehaviorTreeAction_MFSM_FireAttackTopping {
public:
    char pad_50[0x18];
}; // Size: 0x68
#pragma pack(pop)
