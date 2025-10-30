#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Dead : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
