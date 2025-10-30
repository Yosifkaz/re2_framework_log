#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_Base.hpp"
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z1HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckAttackDisableTimer : public chainsaw::Ch1c0z0BehaviorTreeCondition_Base {
public:
    chainsaw::Ch1c0z0HeadUpdater_Mercenaries* _Ch1c0z0HeadUpdater; // 0x38
    chainsaw::Ch1c0z1HeadUpdater_Mercenaries* _Ch1c0z1HeadUpdater; // 0x40
    chainsaw::Ch1c0z2HeadUpdater_Mercenaries* _Ch1c0z2HeadUpdater; // 0x48
}; // Size: 0x50
#pragma pack(pop)
