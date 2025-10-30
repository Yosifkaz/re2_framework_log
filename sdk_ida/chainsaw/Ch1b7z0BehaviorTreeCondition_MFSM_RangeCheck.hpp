#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_RangeCheck.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeCondition_MFSM_RangeCheck : public chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheck {
public:
    uint32_t _CheckBit; // 0x68
    bool _EnableCheckSeqAimStep; // 0x6c
    bool _EnableCheckSeqNearStep; // 0x6d
    char pad_6e[0x2];
    chainsaw::CharacterContext* __Context_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
