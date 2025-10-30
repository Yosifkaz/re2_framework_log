#pragma once
#include ".\EnemyBehaviorTreeAction_MFSM_EnemyVoiceControl.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_VoiceControl : public chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyVoiceControl {
public:
    int32_t _ActionPhase; // 0x60
    char pad_64[0x4];
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
