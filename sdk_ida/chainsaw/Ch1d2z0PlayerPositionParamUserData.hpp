#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::character::ch1d2z0::ActionPositionParam;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0PlayerPositionParamUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::character::ch1d2z0::ActionPositionParam* _ActionPosition_GoAheadPL; // 0x20
    chainsaw::character::ch1d2z0::ActionPositionParam* _ActionPosition_GoAheadPL_Far; // 0x28
}; // Size: 0x30
#pragma pack(pop)
