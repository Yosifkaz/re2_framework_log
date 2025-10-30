#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\SaveFlag1_.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\UnsaveFlag1_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\UnsaveFlag2_.hpp"
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeScriptCondition_HasFlagAll : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1c0z0::SaveFlag1_ _SaveFlag1; // 0x30
    bool _any; // 0x48
    char pad_49[0x7];
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
