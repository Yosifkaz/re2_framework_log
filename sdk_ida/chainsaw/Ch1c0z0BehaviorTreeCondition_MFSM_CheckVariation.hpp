#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckVariation : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    int32_t _VariationNum; // 0x3c
    bool _UpdateNumber; // 0x40
    char pad_41[0x3];
    int32_t _VariationType; // 0x44
    int32_t _TypeNum; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
