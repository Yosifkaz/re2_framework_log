#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1f2z0\RankParamHash_.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_Timer : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    float _Timer_k__BackingField; // 0x60
    char pad_64[0x4];
    via::userdata::VariableBoolHandle* _Variable_k__BackingField; // 0x68
    chainsaw::NameHash* KeyNameHash; // 0x70
    System::Nullable_1_chainsaw::character::ch1f2z0::RankParamHash_ RankParamHash; // 0x78
    char pad_90[0x10];
}; // Size: 0xa0
#pragma pack(pop)
