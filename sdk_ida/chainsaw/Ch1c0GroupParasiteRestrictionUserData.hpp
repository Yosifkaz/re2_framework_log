#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0GroupParasiteRestrictionUserData : public chainsaw::AppUserdataBase {
public:
    class CoreSetting : public via::clr::ManagedObject {
    public:
        class RankLimitData : public via::clr::ManagedObject {
        public:
            int32_t _Rank; // 0x10
            int32_t _LimitNum; // 0x14
        }; // Size: 0x18

        class RankLimitData__ {
        }; // Size: 0x0

        int32_t _TargetCharacterID; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0GroupParasiteRestrictionUserData::CoreSetting::RankLimitData__* _RankLimitDataArray; // 0x18
    }; // Size: 0x20

    class CoreSetting__ {
    }; // Size: 0x0

    chainsaw::Ch1c0GroupParasiteRestrictionUserData::CoreSetting__* _SettingArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
