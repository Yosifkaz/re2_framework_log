#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1d6z0\UnsaveFlag_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1d6z0\SaveFlag_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1d6z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1d6z0::SaveFlag_ _SaveFlag; // 0x30
    chainsaw::Ch1d6z0Context* _Context_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
