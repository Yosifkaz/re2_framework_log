#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_Brake : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    bool _Executed_k__BackingField; // 0x58
    char pad_59[0x7];
    chainsaw::NameHash* Trigger; // 0x60
    bool UseSequence; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
