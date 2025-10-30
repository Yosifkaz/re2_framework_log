#pragma once
#include ".\EnemyFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
class chainsaw::Ch3a8z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_NowHookShotFatal : public chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    char pad_4c[0x4];
    chainsaw::Ch3a8z0HeadUpdater* _PlayerHead; // 0x50
}; // Size: 0x58
#pragma pack(pop)
