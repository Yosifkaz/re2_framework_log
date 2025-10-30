#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class via::userdata::VariableIntHandle;
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_Stumble : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    via::userdata::VariableIntHandle* _VariationHandle_k__BackingField; // 0x50
    System::Guid VariationVariable; // 0x58
}; // Size: 0x78
#pragma pack(pop)
