#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z2HeadUpdater.hpp"
class DamageInfo;
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries;
class chainsaw::EnemyFatalRayCastChecker_MC;
class chainsaw::Timer;
class chainsaw::AsyncCastRay__;
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries : public chainsaw::Ch1c0z2HeadUpdater {
public:
    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0z2HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0z2HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    via::Range _DeadBodyEraseWaitTimeSec; // 0x770
    chainsaw::Timer* _AttackDisableTimer; // 0x788
    chainsaw::Ch6CommonHeadUpdater* _PlHeadUpdater; // 0x790
    bool _IsStageClear; // 0x798
    bool _IsReservedAdjustDamageDirEnemyToPlayer; // 0x799
    char pad_79a[0x6];
    chainsaw::EnemyFatalRayCastChecker_MC* FatalRayChecker; // 0x7a0
    uint32_t _BaseEnableFatalFrame; // 0x7a8
    bool _BaseEnableFatal; // 0x7ac
    char pad_7ad[0x3];
    chainsaw::AsyncCastRay__* _CastRayToCh6i5List; // 0x7b0
    bool _HasRayToCh6i5; // 0x7b8
    bool _IsUseApproachMode; // 0x7b9
    char pad_7ba[0x6];
    chainsaw::FlagCondition* _StartApproachModeFlag; // 0x7c0
    bool _IsEnteredApproachMode; // 0x7c8
    char pad_7c9[0x7];
}; // Size: 0x7d0
#pragma pack(pop)
