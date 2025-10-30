#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::InstalledMachineGunRankParamUserData : public chainsaw::AppUserdataBase {
public:
    class RankParamData : public via::clr::ManagedObject {
    public:
        via::RangeI _GameRank; // 0x10
    }; // Size: 0x28

    class RankParamData__ {
    }; // Size: 0x0

    chainsaw::InstalledMachineGunRankParamUserData::RankParamData__* _RankParamDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
