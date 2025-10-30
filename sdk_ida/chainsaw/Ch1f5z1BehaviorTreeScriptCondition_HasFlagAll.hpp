#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1f5z1\SaveFlag_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1f5z1\UnsaveFlag_.hpp"
class chainsaw::Ch1f5z1Context;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1f5z1::SaveFlag_ _SaveFlag; // 0x30
    chainsaw::Ch1f5z1Context* _Context_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
