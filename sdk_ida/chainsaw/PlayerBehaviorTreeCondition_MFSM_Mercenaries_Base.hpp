#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::PlayerMercenariesParamManager;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_Mercenaries_Base : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::PlayerMercenariesParamManager* _MerParamManager_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
