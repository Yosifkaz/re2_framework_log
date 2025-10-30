#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::NameHash;
class chainsaw::EnemyHeadUpdater;
class chainsaw::character::ActionGroupUnit;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeScriptAction_ExecGroupAction : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::NameHash* _GroupNameHash; // 0x20
    bool _IsLoop; // 0x28
    bool _IsNotifyNodeEnd; // 0x29
    char pad_2a[0x6];
    chainsaw::character::ActionGroupUnit* _ActionGroupUnit_k__BackingField; // 0x30
    chainsaw::EnemyHeadUpdater* _Head_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
