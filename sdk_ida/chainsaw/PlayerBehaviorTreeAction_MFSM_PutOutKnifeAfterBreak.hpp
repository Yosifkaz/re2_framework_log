#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_PutOutKnifeAfterBreak : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _IsEnable; // 0x30
}; // Size: 0x31
#pragma pack(pop)
