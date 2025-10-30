#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerNpcCautionWaitDriver;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_CautionWaitDown : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerNpcCautionWaitDriver* CautionWaitDriver; // 0x30
    float _OriginalWeight; // 0x38
    bool _RequestedPressFix; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
