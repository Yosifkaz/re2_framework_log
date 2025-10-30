#pragma once
#include ".\EnemyObjectCommonActionBase.hpp"
class via::GameObject;
class chainsaw::EmShellCh1e3z0AcidGenerator;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0BehaviorTreeAction_MFSM_AcidShellGenerate : public chainsaw::EnemyObjectCommonActionBase {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x48
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x50
    bool isFinish; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
