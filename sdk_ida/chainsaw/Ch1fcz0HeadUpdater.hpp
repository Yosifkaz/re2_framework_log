#pragma once
#include ".\Ch1f8z0HeadUpdaterBase.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::Accessor_Ch1fcz0BtUserVariables;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0AttackParam_;
class System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackWork_;
class chainsaw::character::ch1fcz0::Ch1fdz0AttackTableParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnWork_;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::SceFlagGranadeFireWork_;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0HeadUpdater : public chainsaw::Ch1f8z0HeadUpdaterBase {
public:
    chainsaw::Accessor_Ch1fcz0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x4b0
    bool __ParrySuccess_k__BackingField; // 0x4b8
    char pad_4b9[0x7];
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x4c0
    int32_t __ch1fdz0ActionCnt_k__BackingField; // 0x4c8
    float __ch1fdz0ActionIntervalTimer_k__BackingField; // 0x4cc
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0AttackParam_* __Ch1fdz0AttackTable_k__BackingField; // 0x4d0
    chainsaw::character::ch1fcz0::Ch1fdz0AttackTableParam* __Ch1fdz0AttackTableParam_k__BackingField; // 0x4d8
    int32_t __Ch1fdz0AttackModeState_k__BackingField; // 0x4e0
    char pad_4e4[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnWork_* __TimeFlagOnWorkList_k__BackingField; // 0x4e8
    float __TimeFlagOnTimer_k__BackingField; // 0x4f0
    char pad_4f4[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnWork_* __TimeFlagOnWorkList2_k__BackingField; // 0x4f8
    float __TimeFlagOnTimer2_k__BackingField; // 0x500
    float __GranadeIntervalTimer_k__BackingField; // 0x504
    float __GranadeIntervalTime_k__BackingField; // 0x508
    float __GranadeAddRot_k__BackingField; // 0x50c
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackWork_* __ExecAttackWorkList_k__BackingField; // 0x510
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::SceFlagGranadeFireWork_* __SceFlagGranadeFireWorkList_k__BackingField; // 0x518
    System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_* __ReturnAttackCh1fdz0HeadList_k__BackingField; // 0x520
    float __ReturnAttackTimer_k__BackingField; // 0x528
    int32_t __ReturnAttackTableNo_k__BackingField; // 0x52c
    float __DisableAttackTimer_k__BackingField; // 0x530
    float __BodyPowerUpTimer_k__BackingField; // 0x534
}; // Size: 0x538
#pragma pack(pop)
