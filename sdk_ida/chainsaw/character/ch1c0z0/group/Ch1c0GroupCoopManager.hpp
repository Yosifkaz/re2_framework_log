#pragma once
#include ".\Ch1c0GroupElementManagerBase.hpp"
#include "..\..\..\..\System\Enum.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Ch1c0GroupCoopManager : public chainsaw::character::ch1c0z0::group::Ch1c0GroupElementManagerBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x10
    }; // Size: 0x18

    class SideExistStatus__ {
    }; // Size: 0x0

    class SideExistStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyHeadUpdater* _RestraintAttacker_k__BackingField; // 0x18
    bool _RestraintTarget_k__BackingField; // 0x20
    char pad_21[0x7];
    chainsaw::EnemyHeadUpdater* _HoldLegAttacker; // 0x28
}; // Size: 0x30
#pragma pack(pop)
