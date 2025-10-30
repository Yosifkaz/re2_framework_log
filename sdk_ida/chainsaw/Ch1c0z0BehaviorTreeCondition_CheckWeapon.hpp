#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::character::ch1c0z0::MotionBankType__;
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckWeapon : public chainsaw::BehaviorTreeConditionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x30
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x38
    int32_t _CheckType; // 0x40
    bool _IsMultiCheck; // 0x44
    bool _IsMotionBankTypeCheck; // 0x45
    char pad_46[0x2];
    int32_t _ConditionState; // 0x48
    uint32_t _MotionBankState; // 0x4c
    chainsaw::WeaponID__* _ConditionStates; // 0x50
    chainsaw::character::ch1c0z0::MotionBankType__* _MotionBankStates; // 0x58
    bool _IsInitWeaponType; // 0x60
    bool _IsEnableFixedWeapom; // 0x61
    char pad_62[0x6];
}; // Size: 0x68
#pragma pack(pop)
