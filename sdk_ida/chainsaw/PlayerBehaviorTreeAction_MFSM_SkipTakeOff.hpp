#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SkipTakeOff : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _SetValue; // 0x30
    bool _OriginalValue_k__BackingField; // 0x31
}; // Size: 0x32
#pragma pack(pop)
