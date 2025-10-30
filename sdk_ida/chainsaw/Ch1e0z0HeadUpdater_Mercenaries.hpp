#pragma once
#include ".\Ch1e0z0HeadUpdater.hpp"
class DamageInfo;
class chainsaw::Ch1e0z0HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0HeadUpdater_Mercenaries : public chainsaw::Ch1e0z0HeadUpdater {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1e0z0HeadUpdater_Mercenaries* __4__this; // 0x18
    }; // Size: 0x20

    bool _IsStageClear; // 0x4c0
}; // Size: 0x4c1
#pragma pack(pop)
