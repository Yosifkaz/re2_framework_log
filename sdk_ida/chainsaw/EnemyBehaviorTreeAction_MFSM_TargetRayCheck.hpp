#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::AsyncCastRay;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_TargetRayCheck : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _RayCheckOffsetY; // 0x28
    bool _RayLengthSpecification; // 0x2c
    char pad_2d[0x3];
    float _RayLength; // 0x30
    char pad_34[0x4];
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x38
    chainsaw::AsyncCastRay* _CastRay; // 0x40
    chainsaw::CastResult* _CastResult; // 0x48
    bool _IsFinishAction; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
