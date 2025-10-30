#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RiflePumpHandOverEmpty : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionController* _MotionController; // 0x30
    uint32_t _CurrentMotionID; // 0x38
    uint32_t _CurrentBankID; // 0x3c
    bool _IsEnable; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
