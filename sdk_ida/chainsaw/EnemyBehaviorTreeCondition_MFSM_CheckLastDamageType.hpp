#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::character::AttackType__;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckLastDamageType : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class RoughlyWeaponType__ {
    }; // Size: 0x0

    class CheckAttackerModeType__ {
    }; // Size: 0x0

    class AttackerCategoryType__ {
    }; // Size: 0x0

    class CheckAttackerModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackerCategoryType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RoughlyWeaponType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _AttackerCheck; // 0x38
    char pad_39[0x3];
    int32_t _CheckAttackerMode; // 0x3c
    int32_t _CheckAttackerID; // 0x40
    uint32_t _CheckAttackerCategory; // 0x44
    int32_t _CheckType; // 0x48
    bool _IsCheckMultiAttackType; // 0x4c
    char pad_4d[0x3];
    chainsaw::character::AttackType__* _CheckMultiAttackType; // 0x50
    bool _AttackPowerCheck; // 0x58
    char pad_59[0x3];
    int32_t _CheckPower; // 0x5c
    bool _WeaponCheck; // 0x60
    bool _WeaponIDCheck; // 0x61
    char pad_62[0x2];
    int32_t _CheckWeaponID; // 0x64
    int32_t _CheckWeaponType; // 0x68
    bool _IsNotDamageFailed; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
