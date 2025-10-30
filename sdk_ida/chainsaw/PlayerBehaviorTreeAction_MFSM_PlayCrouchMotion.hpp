#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_PlayCrouchMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _BankID; // 0x30
    uint32_t _MotionID; // 0x34
    bool _ToCrouch; // 0x38
    char pad_39[0x7];
    chainsaw::MotionController* _Motion_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
