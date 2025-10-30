#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_HasShield : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x30
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x38
    bool _IsInitWeaponType; // 0x40
    bool _IsEnableFixedWeapom; // 0x41
    char pad_42[0x6];
}; // Size: 0x48
#pragma pack(pop)
