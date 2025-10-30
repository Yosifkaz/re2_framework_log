#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::character::ch1f6z0::DamageSwitchTimerParam;
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_Timer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    float _TimeLimit_k__BackingField; // 0x30
    float _Timer_k__BackingField; // 0x34
    chainsaw::character::ch1f6z0::DamageSwitchTimerParam* _DamageSwitchTimer_k__BackingField; // 0x38
    int32_t _InitHitPoint_k__BackingField; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
