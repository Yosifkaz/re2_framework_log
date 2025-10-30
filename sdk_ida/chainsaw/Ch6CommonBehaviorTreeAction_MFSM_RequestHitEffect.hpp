#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_RequestHitEffect : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _EffectConId; // 0x40
    uint32_t _EffectElId; // 0x44
    float _RequestCheckLocalZ; // 0x48
    int32_t _HitCheckAttackType; // 0x4c
    chainsaw::NameHash* AttackKeyName; // 0x50
    bool _ParentDamageObject; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
