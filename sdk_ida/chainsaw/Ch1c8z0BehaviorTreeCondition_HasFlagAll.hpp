#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\SaveFlag1_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\UnsaveFlag1_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c8z0\UnsaveFlag2_.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeCondition_HasFlagAll : public chainsaw::BehaviorTreeConditionBase {
public:
    System::Nullable_1_chainsaw::character::ch1c8z0::SaveFlag1_ _SaveFlag1; // 0x30
    bool _any; // 0x48
    char pad_49[0x7];
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
