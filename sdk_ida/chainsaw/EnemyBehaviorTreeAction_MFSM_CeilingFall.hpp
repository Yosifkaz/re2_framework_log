#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1e3z0Updater;
class chainsaw::AsyncCastSphere;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CeilingFall : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float FrontMoveMax; // 0x28
    float TargetOffsetZ; // 0x2c
    float TargetHeight; // 0x30
    float MotionFallSpeed; // 0x34
    chainsaw::Ch1e3z0Updater* _ch1e3z0Updater_k__BackingField; // 0x38
    float _Height; // 0x40
    char pad_44[0xc];
    via::vec3 _GroundPos; // 0x50
    char pad_6c[0x4];
    System::Guid _RootApplyEventID; // 0x70
}; // Size: 0x90
#pragma pack(pop)
