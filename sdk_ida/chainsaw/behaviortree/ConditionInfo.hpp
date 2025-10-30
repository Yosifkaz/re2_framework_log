#pragma once
#include "..\AppObjectBase.hpp"
class via::userdata::Variable;
class chainsaw::AppBehaviorTreeScriptConditionBase;
#pragma pack(push, 1)
class chainsaw::behaviortree::ConditionInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::AppBehaviorTreeScriptConditionBase* _Condition_k__BackingField; // 0x10
    bool _IsUserVariables_k__BackingField; // 0x18
    char pad_19[0x7];
    via::userdata::Variable* _Variable_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
