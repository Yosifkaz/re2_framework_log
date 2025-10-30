#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Rotate.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_LookPartnerRotate : public chainsaw::PlayerBehaviorTreeAction_MFSM_Rotate {
public:
    bool _isUseTrack; // 0x90
    char pad_91[0x3];
    float _speed; // 0x94
}; // Size: 0x98
#pragma pack(pop)
