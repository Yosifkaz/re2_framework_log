#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_;
class chainsaw::character::ch1fcz0::Ch1fdz0AttackTableParam;
class chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackTableParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0AttackParam_;
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackWork : public chainsaw::AppObjectBase {
public:
    int32_t _ActionCnt; // 0x10
    float _ActionIntervalTimer; // 0x14
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0AttackParam_* _AttackTable; // 0x18
    chainsaw::character::ch1fcz0::Ch1fdz0AttackTableParam* _AttackTableParam; // 0x20
    System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_* _AttackHeadList; // 0x28
    int32_t _AttackModeState; // 0x30
    char pad_34[0x4];
    chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackTableParam* _ExecAttackTableParam; // 0x38
}; // Size: 0x40
#pragma pack(pop)
