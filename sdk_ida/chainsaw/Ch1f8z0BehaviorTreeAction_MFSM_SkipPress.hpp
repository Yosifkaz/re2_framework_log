#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::AttackSkipID_;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SkipPress : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::AttackSkipID_* EnableSkipIdList; // 0x28
    bool _EnableSeq; // 0x30
    char pad_31[0x7];
    System::Guid _TrackGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
