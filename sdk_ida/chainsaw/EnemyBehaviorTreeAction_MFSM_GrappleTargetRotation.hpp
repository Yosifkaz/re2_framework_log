#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_GrappleTargetRotation : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TargetUpdateState__ {
    }; // Size: 0x0

    class TargetUpdateState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _TypeParam; // 0x28
    bool _UseRankAttackCallSecondUserData; // 0x2c
    char pad_2d[0x3];
    chainsaw::NameHash* _AttackCallSecondRankNameHash; // 0x30
    float _AttackCallMinSecond; // 0x38
    bool ChainsawSetting; // 0x3c
    char pad_3d[0x3];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x40
    chainsaw::EnemyHeadUpdater* _DirectionTarget; // 0x48
    float targetUpdateSecond; // 0x50
    float actionCallTimer; // 0x54
    int32_t targetUpdateState; // 0x58
    bool actionCalled; // 0x5c
    char pad_5d[0x3];
    float _AttackCallSecond; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
