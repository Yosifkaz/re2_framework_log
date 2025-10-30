#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_MainTentacleCancelAction : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* JointNameHash; // 0x78
    via::Range DistanceRange; // 0x80
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
