#pragma once
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_BlastDamageLoop : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Timer* _CoughingTimer_k__BackingField; // 0x30
    float LeaveDistanceMax; // 0x38
    float CoughingTimeMaxStayed; // 0x3c
    float CoughingTimeMaxLeaved; // 0x40
    char pad_44[0xc];
    via::vec3 DamagePos; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
