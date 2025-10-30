#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetJointMaskOptionalLayerNoReset : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t Timing; // 0x30
    char pad_34[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x38
    uint32_t _JointMaskID; // 0x40
    int32_t _LayerID; // 0x44
}; // Size: 0x48
#pragma pack(pop)
