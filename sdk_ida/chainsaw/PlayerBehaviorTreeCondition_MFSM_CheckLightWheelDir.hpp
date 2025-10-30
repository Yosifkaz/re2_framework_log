#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckLightWheelDir : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    bool _IsLeft; // 0x40
}; // Size: 0x41
#pragma pack(pop)
