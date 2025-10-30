#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\Ch1d0z0HeadUpdater.hpp"
class chainsaw::Ch1d0z0HeadUpdater_Mercenaries;
class chainsaw::Timer;
class chainsaw::AsyncCastRay;
class DamageInfo;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0HeadUpdater_Mercenaries : public chainsaw::Ch1d0z0HeadUpdater {
public:
    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1d0z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    via::Range _DeadBodyEraseWaitTimeSec; // 0x550
    bool _IsStageClear; // 0x568
    char pad_569[0x7];
    via::vec3 _PrevPosition; // 0x570
    char pad_58c[0x4];
}; // Size: 0x590
#pragma pack(pop)
