#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z0HeadUpdater.hpp"
class DamageInfo;
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
class chainsaw::FlagCondition;
class chainsaw::EnemyFatalRayCastChecker_MC;
class chainsaw::Timer;
class chainsaw::AsyncCastRay__;
class chainsaw::Ch6CommonHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries : public chainsaw::Ch1c0z0HeadUpdater {
public:
    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    via::Range _DeadBodyEraseWaitTimeSec; // 0x760
    chainsaw::Timer* _AttackDisableTimer; // 0x778
    chainsaw::Ch6CommonHeadUpdater* _PlHeadUpdater; // 0x780
    bool _IsStageClear; // 0x788
    bool _IsReservedAdjustDamageDirEnemyToPlayer; // 0x789
    char pad_78a[0x6];
    chainsaw::EnemyFatalRayCastChecker_MC* FatalRayChecker; // 0x790
    uint32_t _BaseEnableFatalFrame; // 0x798
    bool _BaseEnableFatal; // 0x79c
    char pad_79d[0x3];
    chainsaw::AsyncCastRay__* _CastRayToCh6i5List; // 0x7a0
    bool _HasRayToCh6i5; // 0x7a8
    bool _IsUseApproachMode; // 0x7a9
    char pad_7aa[0x6];
    chainsaw::FlagCondition* _StartApproachModeFlag; // 0x7b0
    bool _IsEnteredApproachMode; // 0x7b8
    char pad_7b9[0x7];
    chainsaw::Timer* _AppearClothetNoDieTimer; // 0x7c0
}; // Size: 0x7c8
#pragma pack(pop)
