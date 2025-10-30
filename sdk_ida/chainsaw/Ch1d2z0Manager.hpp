#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::Ch1d2z0ActionPositionDriver__;
class chainsaw::Timer;
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::character::ch1d2z0::PositionInfo__;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0Manager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1d2z0ActionPositionDriver__* drivers; // 0x10
        bool isTentacle; // 0x18
    }; // Size: 0x19

    chainsaw::Timer* _NoGrappleTimer_k__BackingField; // 0x10
    chainsaw::Timer* _NoAttackCh2a1z0Timer_k__BackingField; // 0x18
    chainsaw::Ch1d2z0HeadUpdater* _AttackPermit_Ch2a1z0_k__BackingField; // 0x20
    chainsaw::character::ch1d2z0::PositionInfo__* _PositionInfos_k__BackingField; // 0x28
    chainsaw::Ch1d2z0ActionPositionDriver__* _PositionDriver_GoAheadPL_k__BackingField; // 0x30
    chainsaw::Ch1d2z0ActionPositionDriver__* _PositionDriver_GoAheadPL_Far_k__BackingField; // 0x38
    int32_t _ActiveCount_k__BackingField; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
