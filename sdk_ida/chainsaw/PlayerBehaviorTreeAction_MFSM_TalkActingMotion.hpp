#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_TalkActingMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionController* _MotionController; // 0x30
    uint32_t _BankID; // 0x38
    uint32_t _MotionID; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
