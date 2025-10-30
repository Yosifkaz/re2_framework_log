#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::MontageID_;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z2::MontageID_;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z1::MontageID_;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckMontage : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x6];
    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::MontageID_* _C0z0MontageSelectList; // 0x40
    System::Collections::Generic::List_1_chainsaw::character::ch1c0z1::MontageID_* _C0z1MontageSelectList; // 0x48
    System::Collections::Generic::List_1_chainsaw::character::ch1c0z2::MontageID_* _C0z2MontageSelectList; // 0x50
}; // Size: 0x58
#pragma pack(pop)
