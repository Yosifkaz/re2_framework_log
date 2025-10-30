#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionInterpolationData;
class chainsaw::PartnerHeadUpdater;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_WalkActingMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHeadUpdater_k__BackingField; // 0x30
    chainsaw::MotionInterpolationData* _Interpolation; // 0x38
    chainsaw::MotionController* _MotionController; // 0x40
    uint32_t _BankID; // 0x48
    uint32_t _MotionID; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
