#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_UserVariable : public chainsaw::BehaviorTreeConditionBase {
public:
    System::Guid _Flag; // 0x30
}; // Size: 0x50
#pragma pack(pop)
