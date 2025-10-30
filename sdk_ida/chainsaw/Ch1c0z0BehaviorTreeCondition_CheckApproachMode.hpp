#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
class chainsaw::CharacterContext;
class chainsaw::Ch1c0z1HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckApproachMode : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::CharacterContext* __Context_k__BackingField; // 0x30
    chainsaw::Ch1c0z0HeadUpdater_Mercenaries* _Ch1c0z0HeadUpdater; // 0x38
    chainsaw::Ch1c0z1HeadUpdater_Mercenaries* _Ch1c0z1HeadUpdater; // 0x40
    chainsaw::Ch1c0z2HeadUpdater_Mercenaries* _Ch1c0z2HeadUpdater; // 0x48
}; // Size: 0x50
#pragma pack(pop)
