#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_FatalKick : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool isSpeech; // 0x30
    char pad_31[0x7];
    chainsaw::CharacterContext* target; // 0x38
}; // Size: 0x40
#pragma pack(pop)
