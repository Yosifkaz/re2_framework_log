#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch4faz1\RankParamHash_.hpp"
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class via::userdata::VariableBoolHandle;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ch4faz1BehaviorTreeAction_MFSM_Timer : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* KeyNameHash; // 0x78
    System::Nullable_1_chainsaw::character::ch4faz1::RankParamHash_ RankParamHash; // 0x80
    char pad_98[0x10];
}; // Size: 0xa8
#pragma pack(pop)
