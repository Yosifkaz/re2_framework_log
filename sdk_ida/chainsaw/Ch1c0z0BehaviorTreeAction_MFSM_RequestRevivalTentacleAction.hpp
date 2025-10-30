#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_RequestRevivalTentacleAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _ActionType; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
