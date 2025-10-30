#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_AddRankActionPoint_AO : public chainsaw::BehaviorTreeActionBase {
public:
    char pad_20[0x28];
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x48
    int32_t _RankActionID; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
