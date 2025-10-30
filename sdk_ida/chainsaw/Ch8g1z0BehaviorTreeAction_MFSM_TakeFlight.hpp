#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch8g1z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8g1z0BehaviorTreeAction_MFSM_TakeFlight : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float Speed; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch8g1z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
