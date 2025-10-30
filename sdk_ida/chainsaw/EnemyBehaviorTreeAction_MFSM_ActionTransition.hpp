#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class System::String;
class via::behaviortree::SetNodeInfo;
class chainsaw::NameHash;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ActionTransition : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::NameHash* _State; // 0x20
    bool _Converted; // 0x28
    char pad_29[0x7];
    System::String* _StateName; // 0x30
    uint32_t _StateHash; // 0x38
    bool _IsActionChange; // 0x3c
    char pad_3d[0x3];
    chainsaw::NameHash* _Action; // 0x40
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x48
    via::behaviortree::SetNodeInfo* _SetNodeInfo; // 0x50
    int32_t CoreID; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
