#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_HoldStart : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _VoiceRange; // 0x30
    float _VoiceRangeSq; // 0x34
}; // Size: 0x38
#pragma pack(pop)
