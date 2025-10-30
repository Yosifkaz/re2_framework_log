#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class chainsaw::EnemyHeadUpdater;
class chainsaw::character::ActionGroupUnit;
class chainsaw::character::ConditionWorkerBase;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeScriptAction_ExecGroupActionTable : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    class GroupInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::character::ActionGroupUnit* _ActionGroupUnit_k__BackingField; // 0x10
        chainsaw::character::ConditionWorkerBase* _ConditionWorker_k__BackingField; // 0x18
    }; // Size: 0x20

    class GroupInfo__ {
    }; // Size: 0x0

    chainsaw::NameHash* _TableNameHash; // 0x20
    bool _IsLoop; // 0x28
    bool _IsNotifyNodeEnd; // 0x29
    char pad_2a[0x6];
    chainsaw::CharacterBehaviorTreeScriptAction_ExecGroupActionTable::GroupInfo__* _GroupInfoList_k__BackingField; // 0x30
    chainsaw::character::ActionGroupUnit* _CurrentGroupUnit_k__BackingField; // 0x38
    chainsaw::EnemyHeadUpdater* _Head_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
