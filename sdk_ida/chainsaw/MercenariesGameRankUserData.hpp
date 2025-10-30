#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesGameRankUserData : public chainsaw::AppUserdataBase {
public:
    class GameRankSettingByStageParam : public chainsaw::AppObjectBase {
    public:
        int32_t StageKind; // 0x10
        int32_t StartRP; // 0x14
        int32_t StartAP; // 0x18
    }; // Size: 0x1c

    class GameRankSettingByStageParam__ {
    }; // Size: 0x0

    chainsaw::MercenariesGameRankUserData::GameRankSettingByStageParam__* GameRankSettingByStageParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)
