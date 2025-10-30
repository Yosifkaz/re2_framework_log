#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_GoGameOver : public chainsaw::BehaviorTreeActionBase {
public:
    char pad_20[0x28];
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x48
    int32_t GameOverType; // 0x50
    uint32_t GameOverCause; // 0x54
    bool _PostEffectSetted; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
