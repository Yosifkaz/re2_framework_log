#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeScriptCondition_IsIgnitedWeapon : public chainsaw::BehaviorTreeConditionBase {
public:
    bool _MainWeapon; // 0x30
    char pad_31[0x7];
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x38
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
