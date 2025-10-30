#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\SaveFlag1_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\UnsaveFlag1_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\UnsaveFlag2_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1f4z1Context;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1c8z0::SaveFlag1_ _SaveFlag1; // 0x30
    bool _any; // 0x48
    char pad_49[0x7];
    chainsaw::Ch1f4z1Context* _Context_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
