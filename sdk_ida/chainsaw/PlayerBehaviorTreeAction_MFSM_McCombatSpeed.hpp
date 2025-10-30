#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_CombatSpeed.hpp"
class chainsaw::Ch6CommonHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_McCombatSpeed : public chainsaw::PlayerBehaviorTreeAction_MFSM_CombatSpeed {
public:
    chainsaw::Ch6CommonHeadUpdater* __ch6CommonHead_k__BackingField; // 0x40
    float _McCombatSpeedRate; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
