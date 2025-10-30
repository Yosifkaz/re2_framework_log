#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Ch4faBodyUpdaterBase;
class chainsaw::DampingRangeFloat;
class chainsaw::character::ch4fa::MotionMoveDirectionSettings;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::MotionMoveDirectionInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::Ch4faBodyUpdaterBase* _OwnerBody_k__BackingField; // 0x10
    chainsaw::DampingRangeFloat* _AngleDiff_k__BackingField; // 0x18
    chainsaw::character::ch4fa::MotionMoveDirectionSettings* _Settings_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
