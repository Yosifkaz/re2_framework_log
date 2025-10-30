#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EnemyBaseContext.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::HpRateFlagOnParam_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0Context : public chainsaw::EnemyBaseContext {
public:
    int32_t IdentifyType; // 0x2d8
    int32_t BattlePhase; // 0x2dc
    bool _CentipedeMode_k__BackingField; // 0x2e0
    bool _IsUnderGround_k__BackingField; // 0x2e1
    bool _IsEasyUnderGround_k__BackingField; // 0x2e2
    bool _IsTailAppearance_k__BackingField; // 0x2e3
    bool _FlagsInitialized_k__BackingField; // 0x2e4
    char pad_2e5[0x3];
    System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::HpRateFlagOnParam_* HpRateFlagOnList; // 0x2e8
    int32_t _ActionMode_k__BackingField; // 0x2f0
    char pad_2f4[0x4];
    System::Collections::Generic::HashSet_1_System::UInt32_* _DoneActions_k__BackingField; // 0x2f8
    System::Nullable_1_via::vec3_ _DifferentAttackTargetPosition_k__BackingField; // 0x300
}; // Size: 0x33c
#pragma pack(pop)
