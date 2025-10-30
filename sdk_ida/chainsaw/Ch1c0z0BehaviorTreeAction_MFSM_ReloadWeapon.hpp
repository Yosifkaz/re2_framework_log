#pragma once
#include ".\EnemyCommonActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_ReloadWeapon : public chainsaw::EnemyCommonActionBase {
public:
    bool ReloadComplete; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
