#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_AddArm : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _DefaultBankID; // 0x30
    uint32_t _DefaultMotionID; // 0x34
    int32_t _layerIndex_k__BackingField; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
