#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1e3z0Updater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CeilingCheck : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsStartSheck_k__BackingField; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1e3z0Updater* _ch1e3z0Updater_k__BackingField; // 0x30
    uint32_t RequestFrame; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
