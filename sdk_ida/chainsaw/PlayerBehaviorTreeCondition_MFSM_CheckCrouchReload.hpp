#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckCrouchReload : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    bool _Crouch; // 0x40
}; // Size: 0x41
#pragma pack(pop)
