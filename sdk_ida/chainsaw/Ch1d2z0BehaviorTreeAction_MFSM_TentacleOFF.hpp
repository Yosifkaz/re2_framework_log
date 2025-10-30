#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_TentacleOFF : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _UseTimer; // 0x28
    bool _isTimerEnd; // 0x29
    char pad_2a[0x2];
    float _Timer; // 0x2c
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
