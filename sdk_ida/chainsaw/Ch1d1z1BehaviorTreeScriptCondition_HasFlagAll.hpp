#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1d1z1\SaveFlag_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1d1z1\UnsaveFlag_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1d1z1\UnsaveFlag1_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1d1z1Context;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1d1z1::SaveFlag_ _SaveFlag; // 0x30
    bool _any; // 0x48
    char pad_49[0x7];
    chainsaw::Ch1d1z1Context* _Context_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
