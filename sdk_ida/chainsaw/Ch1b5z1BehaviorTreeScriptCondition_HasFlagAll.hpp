#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1b5z1\SaveFlag_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1b5z1\UnsaveFlag_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1b5z1Context;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1b5z1::SaveFlag_ _SaveFlag; // 0x30
    chainsaw::Ch1b5z1Context* _Context_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
