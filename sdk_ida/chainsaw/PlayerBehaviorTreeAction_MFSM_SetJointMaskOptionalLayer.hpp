#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetJointMaskOptionalLayer : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x30
    uint32_t _JointMaskID; // 0x38
    uint32_t OriginalJointMaskID; // 0x3c
    int32_t _LayerID; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
