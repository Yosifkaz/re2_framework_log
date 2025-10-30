#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_SpecificDamageReaction : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    bool _CurrentEnabled_k__BackingField; // 0x60
    bool _TrackEnabled_k__BackingField; // 0x61
    char pad_62[0x6];
    chainsaw::NameHash* DamageActionName; // 0x68
}; // Size: 0x70
#pragma pack(pop)
