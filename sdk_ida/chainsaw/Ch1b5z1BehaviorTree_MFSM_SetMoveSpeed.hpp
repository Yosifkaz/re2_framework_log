#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::Ch1b5z1HeadUpdater;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTree_MFSM_SetMoveSpeed : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _isCheckSlowMove; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1b5z1HeadUpdater* _Head; // 0x30
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x38
    via::motion::TreeLayer* _Layer; // 0x40
    float _OriginSpeed; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
