#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch8g2z0BodyUpdater;
class chainsaw::DampingParam;
class chainsaw::DampingRangeFloat;
class via::userdata::VariableSingleHandle;
#pragma pack(push, 1)
class chainsaw::Ch8g2z0BehaviorTreeAction_MFSM_MoveDirection : public chainsaw::BehaviorTreeActionBase {
public:
    System::Guid _VariableID; // 0x20
    via::userdata::VariableSingleHandle* _VariableHandle_k__BackingField; // 0x40
    chainsaw::Ch8g2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
