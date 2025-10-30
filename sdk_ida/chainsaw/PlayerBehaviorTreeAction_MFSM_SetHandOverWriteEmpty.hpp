#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetHandOverWriteEmpty : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionController* _MotionController; // 0x30
    uint32_t _CurrentMotionID; // 0x38
    uint32_t _CurrentBankID; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
