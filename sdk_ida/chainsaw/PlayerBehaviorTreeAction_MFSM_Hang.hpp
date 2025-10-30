#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Hang : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool FrameSet; // 0x30
    char pad_31[0x3];
    float OffFrame; // 0x34
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x38
    float Timer; // 0x40
    bool Execute; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)
