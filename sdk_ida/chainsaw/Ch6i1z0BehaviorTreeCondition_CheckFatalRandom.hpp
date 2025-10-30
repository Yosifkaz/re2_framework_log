#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::Random;
#pragma pack(push, 1)
class chainsaw::Ch6i1z0BehaviorTreeCondition_CheckFatalRandom : public chainsaw::BehaviorTreeConditionBase {
public:
    via::Random* _Random_k__BackingField; // 0x30
    float _Probability; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
