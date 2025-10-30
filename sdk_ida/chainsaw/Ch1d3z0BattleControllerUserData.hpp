#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BattleControllerUserData : public chainsaw::AppUserdataBase {
public:
    class NoAttackTimeData : public via::clr::ManagedObject {
    public:
        via::RangeI _GameRank; // 0x10
    }; // Size: 0x28

    class NoAttackTimeData__ {
    }; // Size: 0x0

    chainsaw::Ch1d3z0BattleControllerUserData::NoAttackTimeData__* _NoAttackTimeDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
