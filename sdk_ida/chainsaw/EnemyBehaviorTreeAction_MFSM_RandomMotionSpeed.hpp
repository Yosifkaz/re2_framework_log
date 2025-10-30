#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_RandomMotionSpeed : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _TargetLayer; // 0x28
    via::Range _Speed; // 0x2c
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
