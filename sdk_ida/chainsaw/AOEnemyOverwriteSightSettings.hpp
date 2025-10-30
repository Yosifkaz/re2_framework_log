#pragma once
#include ".\AppBehaviorBase.hpp"
class SightRangeParam;
#pragma pack(push, 1)
class chainsaw::AOEnemyOverwriteSightSettings : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TargetSensorUserData::SightRangeParam* _SightRangeParam; // 0x50
    bool _IsInvaildSightRange; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
