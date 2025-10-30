#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_RequestKetNameHitEffect : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _EffectConId; // 0x40
    uint32_t _EffectElId; // 0x44
    chainsaw::NameHash* AttackKeyName; // 0x48
    bool _EnableHitStop; // 0x50
    char pad_51[0x3];
    float _HitStopTime; // 0x54
    float _HitStopDelayTime; // 0x58
    float _HitStopTimeScale; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
