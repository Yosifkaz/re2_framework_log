#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
class chainsaw::CharacterContext;
class chainsaw::Ch1c0z1HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckApproachMode : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x6];
    chainsaw::CharacterContext* __Context_k__BackingField; // 0x40
    chainsaw::Ch1c0z0HeadUpdater_Mercenaries* _Ch1c0z0HeadUpdater; // 0x48
    chainsaw::Ch1c0z1HeadUpdater_Mercenaries* _Ch1c0z1HeadUpdater; // 0x50
    chainsaw::Ch1c0z2HeadUpdater_Mercenaries* _Ch1c0z2HeadUpdater; // 0x58
}; // Size: 0x60
#pragma pack(pop)
