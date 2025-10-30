#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Kidnapped : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x30
    float _SoundInterval; // 0x38
    char pad_3c[0x4];
    chainsaw::Timer* _SoundTimer; // 0x40
}; // Size: 0x48
#pragma pack(pop)
