#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class via::Random;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_ContinuousRandom : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x6];
    via::Random* _Random_k__BackingField; // 0x40
    bool _UseRankParam; // 0x48
    char pad_49[0x3];
    float _Probability; // 0x4c
    chainsaw::NameHash* _ProbNameHash; // 0x50
    bool _Reset; // 0x58
    bool _IsStunSelectMode; // 0x59
    char pad_5a[0x6];
}; // Size: 0x60
#pragma pack(pop)
