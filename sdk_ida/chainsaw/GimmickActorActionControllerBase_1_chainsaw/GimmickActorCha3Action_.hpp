#pragma once
class chainsaw::SplineUserdata__;
class chainsaw::GimmickActorSequenceActionData_1_chainsaw::GimmickActorCha3Action_;
class chainsaw::GimmickActorMovePathController;
class via::behaviortree::BehaviorTree;
class chainsaw::GimmickActorCharacterUpdater;
class chainsaw::GimmickActorSelectActionData_1_chainsaw::GimmickActorCha3Action_;
#pragma pack(push, 1)
class chainsaw::GimmickActorActionControllerBase_1_chainsaw::GimmickActorCha3Action_ {
public:
    char pad_0[0x50];
    chainsaw::GimmickActorSequenceActionData_1_chainsaw::GimmickActorCha3Action_* _SeqActionData_k__BackingField; // 0x50
    chainsaw::GimmickActorMovePathController* _MovePathCtrl_k__BackingField; // 0x58
    via::behaviortree::BehaviorTree* _BehaviorTree_k__BackingField; // 0x60
    chainsaw::GimmickActorCharacterUpdater* _CharaUpdater_k__BackingField; // 0x68
    chainsaw::GimmickActorSelectActionData_1_chainsaw::GimmickActorCha3Action_* _CurrentAction_k__BackingField; // 0x70
    chainsaw::GimmickActorSelectActionData_1_chainsaw::GimmickActorCha3Action_* _RequestAction_k__BackingField; // 0x78
    bool _SeqActionEnd_k__BackingField; // 0x80
    char pad_81[0x7];
    chainsaw::SplineUserdata__* _MovePathDataList; // 0x88
    bool _DebugDrawActionCondition; // 0x90
    char pad_91[0x3];
    int32_t _AttackAvoidTableIdx; // 0x94
    float _AttackAvoidTableRemainSec; // 0x98
}; // Size: 0x9c
#pragma pack(pop)
