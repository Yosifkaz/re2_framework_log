#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_HomingJump : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    float _MaxRangeDistance; // 0x78
    uint32_t _LandingPredictionFrame; // 0x7c
    bool _IsMoveUp; // 0x80
    bool _IsMoveDown; // 0x81
    bool _IsHorizontalMove; // 0x82
    char pad_83[0xd];
    via::vec3 _TargetPosition; // 0x90
    char pad_ac[0x4];
    via::vec3 _NowPosition; // 0xb0
    char pad_cc[0x4];
    via::vec3 _AppendMoveDownDir; // 0xd0
}; // Size: 0xec
#pragma pack(pop)
