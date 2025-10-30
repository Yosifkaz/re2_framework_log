#pragma once
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class via::motion::Motion;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Foot : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _VariableName; // 0x28
    via::motion::Motion* __Motion_k__BackingField; // 0x30
    via::userdata::VariableBoolHandle* _FootAnimHandle_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
