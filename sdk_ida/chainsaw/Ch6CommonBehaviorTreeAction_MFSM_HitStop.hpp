#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_HitStop : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _HitStopTime; // 0x40
    float _HitStopDelayTime; // 0x44
    float _HitStopTimeScale; // 0x48
    char pad_4c[0x4];
    chainsaw::NameHash* _HitStopKeyName; // 0x50
    bool _StartHitStop; // 0x58
    bool _bSoundDownAttack; // 0x59
    char pad_5a[0x6];
    chainsaw::HitController* __HitController_k__BackingField; // 0x60
    bool __bOneSoundDownAttack_k__BackingField; // 0x68
    bool __EnableSoundDownAttack_k__BackingField; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
