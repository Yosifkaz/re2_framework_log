#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_InhibitHold : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _Hold_k__BackingField; // 0x30
    bool _IsResetOnStart; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
